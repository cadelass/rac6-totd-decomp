"""Build the European build's catalogue and placement table.

The European disc (BCES00052) is the same program with its code moved.  The
table config/disc-to-eu.tsv gives, for each disc address a claim of src/text
places something at, the address in that build; `verify_bodies.py --eu` reads
it.  This tool writes both published files:

    python tools/eu_placements.py catalogue <eu.elf>
    python tools/eu_placements.py table --cell <the compiler's root> [--eu <eu.elf>]

`catalogue` lists every address of the module descriptor, with the methods
of ppu_bounds.py that also find it (docs/CATALOGUE.md).

`table` proposes an address for each placement, from the spacing of the two
catalogues and then from the neighbours already proven, and runs the body
gate on the proposals.  For a file that still fails it tries further ones
(`variants`): the other distances the code moved by, the European starts
near a proposal, the targets of the calls in the European body, the TOC
entries it reads and the addresses those hold.
Only the addresses of bodies that match go into the table: a proposal is
never published.
"""

from __future__ import annotations

import argparse
import bisect
import difflib
import io
import json
import os
import re
import sys
import tempfile
from concurrent.futures import ProcessPoolExecutor
from contextlib import redirect_stdout

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

import ppu_bounds  # noqa: E402
import verify_bodies as vb  # noqa: E402
from ppu_elf import PpuElf, ElfError  # noqa: E402
from ppu_modules import descriptor  # noqa: E402

TARGET = os.path.join(vb.ROOT, "config", "target.json")
# the shortest run of equal spacings taken as the same functions
RUN = 3
# how far from a proposal a call's target or a TOC word is still tried
CODE_REACH = 0x800
DATA_REACH = 0x40
# the most proposals tried for one file
TRIES = 2000


def published(merged: str, listed: set[int]) -> str:
    """A row for each address the module descriptor lists, with the methods
    of ppu_bounds' merged catalogue that find it, or `module` for none."""
    methods = {}
    for line in merged.splitlines():
        if line.startswith("0x"):
            address, kind = line.split("\t")[:2]
            methods[int(address, 16)] = kind
    rows = ["address\tkind\tevidence"]
    for address in sorted(listed):
        kind = methods.get(address, "module")
        rows.append("0x%08X\t%s\t%s" % (address, kind, "all" if "+" in kind else "descriptor"))
    return "\n".join(rows) + "\n"


def pair_by_spacing(disc: list[int], other: list[int]) -> dict[int, int]:
    """Pair the starts of two builds where the distances between
    consecutive starts run the same."""
    gaps = [[b - a for a, b in zip(seq, seq[1:])] for seq in (disc, other)]
    matcher = difflib.SequenceMatcher(None, gaps[0], gaps[1], autojunk=False)
    pairs = {}
    for i, j, size in matcher.get_matching_blocks():
        if size >= RUN:
            for k in range(size + 1):
                pairs.setdefault(disc[i + k], other[j + k])
    return pairs


def proposer(known: dict[int, int], code_end: int):
    """address -> a proposal for it: the known one; in the code, the move of
    the nearest known address before it; outside the code, the same."""
    keys = sorted(k for k in known if k < code_end)

    def move(address: int) -> int:
        if address in known:
            return known[address]
        if address >= code_end or not keys:
            return address
        near = keys[max(0, bisect.bisect_right(keys, address) - 1)]
        return address + known[near] - near

    return move


def proven(claims: list[vb.Claim], move, matched: set[str]) -> tuple[dict[int, int], set[int]]:
    """(the placements of the files that match, the disc addresses two of
    them place differently)."""
    places, conflicts = {}, set()
    for claim in claims:
        if claim.file in matched:
            for address in vb.placed_addresses(claim):
                if places.setdefault(address, move(address)) != move(address):
                    conflicts.add(address)
    return {a: b for a, b in places.items() if a not in conflicts}, conflicts


def branch_targets(code: bytes, address: int) -> set[int]:
    """The targets of the relative branches with link and of those without
    (a sibling call) in `code`, loaded at `address`."""
    out = set()
    for at in range(0, len(code) - 3, 4):
        word = int.from_bytes(code[at:at + 4], "big")
        if word >> 26 == 18 and not word & 2:
            offset = word & 0x03FFFFFC
            out.add((address + at + offset - (offset & 0x02000000) * 2) & 0xFFFFFFFF)
    return out


def toc_offsets(code: bytes) -> set[int]:
    """The displacements from r2 `code` loads or adds with."""
    out = set()
    for at in range(0, len(code) - 3, 4):
        word = int.from_bytes(code[at:at + 4], "big")
        opcode = word >> 26
        if (word >> 16) & 31 == 2 and opcode in (14, 32, 48, 50, 58):
            offset = (word & 0xFFFF) - (word & 0x8000) * 2
            out.add(offset & ~3 if opcode == 58 else offset)
    return out


def variants(claims: list[vb.Claim], chosen: dict[int, int], results: list[str], move,
             fixed: dict[int, int], read, shifts: list[int], starts: list[int],
             code_end: int) -> list[dict[int, int]]:
    """Further proposals for a file that failed with `chosen` over `move`:
    each changes one address that no matching body has fixed (the bodies of
    a file move together, or each alone).  `read(address, size)` reads the European build;
    `shifts` are the distances proven code moved by, `starts` the European
    build's function starts; an address before `code_end` is code."""
    def now(address: int) -> int:
        return chosen.get(address, move(address))

    out = []

    def propose(change: dict[int, int]) -> None:
        change = {a: b for a, b in change.items() if a not in fixed and now(a) != b}
        if change:
            out.append({**chosen, **change})

    bodies = [c.disc for c in claims]
    for shift in shifts:
        propose({a: a + shift for a in bodies})
    first = now(bodies[0])
    low = bisect.bisect_left(starts, first - CODE_REACH)
    for start in starts[low:bisect.bisect_right(starts, first + CODE_REACH)]:
        propose({a: now(a) + start - first for a in bodies})
    # the functions of a file need not keep their order: each one alone
    for address in bodies if len(bodies) > 1 else ():
        low = bisect.bisect_left(starts, now(address) - CODE_REACH)
        for start in starts[low:bisect.bisect_right(starts, now(address) + CODE_REACH)]:
            propose({address: start})

    # a claim names globals among its callees: only the code is called
    called = {d for c in claims for d, _package in c.callees.values() if d < code_end}
    called |= {code for c in claims for code, _descriptor in c.descriptors.values()}
    targets = set()
    for claim in claims:
        targets |= branch_targets(read(now(claim.disc), claim.size), now(claim.disc))
    for address in sorted(called):
        for target in sorted(targets, key=lambda t: abs(t - now(address))):
            if abs(target - now(address)) <= CODE_REACH:
                propose({address: target})
        for shift in shifts:
            propose({address: address + shift})

    # the slots the European body reads: each alone, and all moved alike
    offsets = set()
    for claim in claims:
        offsets |= toc_offsets(read(now(claim.disc), claim.size))
    slots, read_at = set(), set()
    for claim in claims:
        own = [claim.slot.get("disc"), *claim.slots.get("disc", [])]
        own = {s for s in own if s is not None}
        slots |= own
        if claim.toc.get("disc") is not None:
            read_at |= {now(claim.toc["disc"]) + offset for offset in offsets}
    for slot in sorted(slots):
        for other in sorted(read_at, key=lambda a: abs(a - now(slot))):
            if abs(other - now(slot)) <= DATA_REACH:
                propose({slot: other})
    for delta in sorted({a - now(s) for s in slots for a in read_at
                         if abs(a - now(s)) <= DATA_REACH}, key=abs):
        propose({s: now(s) + delta for s in slots})

    data = set().union(*(vb.placed_addresses(c) for c in claims)) - called - set(bodies) - slots
    # the gate names the word the build holds and the one the candidate has
    held = {}
    for result in results:
        for retail, candidate in re.findall(r"retail holds ([0-9A-F]+), the candidate ([0-9A-F]+)", result):
            held[int(candidate, 16)] = int(retail, 16)
    words = set(held.values())
    # an entry no slot holds: the candidate's value, to compare with what the
    # build's slots hold
    unheld = {int(x, 16) for result in results
              for x in re.findall(r"of the candidate holds ([0-9A-F]+), which no slot", result)}
    for claim in claims:
        for slot in [claim.slot.get("disc"), claim.file_toc.get("disc"),
                     *claim.slots.get("disc", [])]:
            if slot is not None:
                for index in range(1 if claim.slots else 16):
                    words.add(int.from_bytes(read(now(slot) + 4 * index, 4), "big"))
    deltas = sorted({word - value for word in words for value in unheld
                     if 0 < abs(word - value) <= DATA_REACH}, key=abs)
    for delta in deltas:
        for address in sorted(data):
            propose({address: now(address) + delta})
        propose({address: now(address) + delta for address in data if address >= code_end})
    for address in sorted(data):
        if now(address) in held:
            propose({address: held[now(address)]})
        for word in sorted(words, key=lambda w: abs(w - now(address))):
            if abs(word - now(address)) <= DATA_REACH:
                propose({address: word})
    return out


def write_catalogue(args: argparse.Namespace) -> int:
    with open(args.elf, "rb") as handle:
        data = handle.read()
    listed = {function for function, _module in descriptor(PpuElf(data, args.elf))}
    with tempfile.TemporaryDirectory() as folder:
        merged = os.path.join(folder, "merged.tsv")
        with redirect_stdout(io.StringIO()):
            code = ppu_bounds.main(["catalogue", args.elf, "--out", merged])
        if code:
            return code
        with open(merged, encoding="utf-8") as handle:
            text = published(handle.read(), listed)
    with open(args.out, "w", encoding="utf-8", newline="\n") as handle:
        handle.write(text)
    print("%d functions" % (text.count("\n") - 1))
    return 0


def by_file(claims: list[vb.Claim]) -> dict[str, list[vb.Claim]]:
    files: dict[str, list[vb.Claim]] = {}
    for claim in claims:
        files.setdefault(claim.file, []).append(claim)
    return files


def matches(rows: list[dict]) -> bool:
    return all(r["disc_result"].startswith("match:") for r in rows)


def search(claims: list[vb.Claim], pool, move, fixed: dict[int, int], read,
           shifts: list[int], starts: list[int], code_end: int) -> dict[str, dict[int, int]]:
    """file -> the changes over `move` under which all its claims match.  A
    file whose bodies match at two places is left out."""
    files = by_file(claims)
    tried = {name: {()} for name in files}
    queue = [(name, {}) for name in files]
    found: dict[str, list[dict[int, int]]] = {}
    while queue:
        jobs = [[vb.relocate_claim(c, lambda a, over=over: over.get(a, move(a)))
                 for c in files[name]] for name, over in queue]
        following = []
        for (name, over), rows in zip(queue, pool.map(vb.gate, jobs)):
            if matches(rows):
                found.setdefault(name, []).append(over)
                continue
            for more in variants(files[name], over, [r["disc_result"] for r in rows],
                                 move, fixed, read, shifts, starts, code_end):
                key = tuple(sorted(more.items()))
                if key not in tried[name] and len(tried[name]) < TRIES:
                    tried[name].add(key)
                    following.append((name, more))
        queue = [(name, over) for name, over in following if name not in found]
    out = {}
    for name, overs in found.items():
        places = {tuple(over.get(c.disc, move(c.disc)) for c in files[name]) for over in overs}
        if len(places) == 1:
            out[name] = overs[0]
        else:
            print("ambiguous, not placed: %s" % name)
    return out


def write_table(args: argparse.Namespace) -> int:
    claims, problems = vb.read_claims(vb.SRC)
    for problem in problems:
        print("claim: %s" % problem, file=sys.stderr)
    cells = {vb.MAIN_COMPILER: args.cell, vb.SECOND_COMPILER: args.cell_402}
    skipped = {c.file for c in claims if not cells[c.compiler]}
    if skipped:
        print("not run, no root for their compiler: %d files" % len(skipped), flush=True)
        claims = [c for c in claims if c.file not in skipped]
    with open(TARGET, encoding="utf-8") as handle:
        text = next(s for s in json.load(handle)["segments"] if s["role"] == "text")
    code_end = int(text["vaddr"], 16) + int(text["filesz"], 16)

    def starts(path: str) -> list[int]:
        with open(path, encoding="utf-8") as handle:
            return sorted(int(line.split("\t", 1)[0], 16) for line in handle if line.startswith("0x"))

    eu_starts = starts(vb.EU_CATALOGUE)
    known = pair_by_spacing(starts(vb.CATALOGUES["disc"]), eu_starts)
    with open(args.eu, "rb") as handle:
        elf = PpuElf(handle.read(), args.eu)
    stubs = {"disc": vb.stub_set(elf, eu_starts[0])}
    options = {"cells": cells, "image": args.docker, "keep": None,
               "elf": {"disc": args.eu}, "src": vb.SRC}

    places: dict[int, int] = {}
    matched: set[str] = set()
    total = len({c.file for c in claims})

    def keep(found: dict[int, int], conflicts: set[int]) -> bool:
        conflicts |= {a for a, b in found.items() if places.get(a, b) != b}
        if conflicts:
            print("error: placed two ways: %s" % ", ".join("0x%X" % a for a in sorted(conflicts)),
                  file=sys.stderr)
            return False
        places.update(found)
        return True

    with ProcessPoolExecutor(max_workers=max(1, args.jobs), initializer=vb._init,
                             initargs=(options, stubs)) as pool:
        while True:
            move = proposer({**known, **places}, code_end)
            pending = [c for c in claims if c.file not in matched]
            files = by_file([vb.relocate_claim(c, move) for c in pending])
            new = {rows[0]["file"] for rows in pool.map(vb.gate, files.values()) if matches(rows)}
            if new:
                if not keep(*proven(pending, move, new)):
                    return 1
            else:
                shifts = sorted({b - a for a, b in places.items() if a < code_end and b != a} | {0})
                extra = search(pending, pool, move, places, elf.read_vaddr, shifts,
                               eu_starts, code_end)
                for name, over in sorted(extra.items()):
                    one = [c for c in pending if c.file == name]
                    found = proven(one, lambda a: over.get(a, move(a)), {name})
                    # a file that places an address another way than one before
                    # it is not kept: the table holds one place for each
                    if any(places.get(a, b) != b for a, b in found[0].items()) or found[1]:
                        print("placed two ways, not placed: %s" % name)
                        continue
                    places.update(found[0])
                    new.add(name)
                if not new:
                    break
            matched |= new
            print("%d of %d files match" % (len(matched), total), flush=True)

    with open(args.out, "w", encoding="utf-8", newline="\n") as handle:
        handle.write("disc\teu\n")
        for disc, other in sorted(places.items()):
            handle.write("0x%08X\t0x%08X\n" % (disc, other))
    print("%d addresses placed" % len(places))
    return 0


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    commands = parser.add_subparsers(dest="command", required=True)
    one = commands.add_parser("catalogue", help="write the European build's catalogue")
    one.add_argument("elf", help="the European build's rebuilt PPU ELF")
    one.add_argument("--out", default=vb.EU_CATALOGUE)
    one.set_defaults(run=write_catalogue)
    two = commands.add_parser("table", help="write the placements the body gate proves")
    two.add_argument("--cell", default=os.environ.get("RAC6_CELL"), required="RAC6_CELL" not in os.environ)
    two.add_argument("--cell-402", default=os.environ.get("RAC6_CELL_402"),
                     help="the second compiler's root (GCC 4.0.2); without it its files are not run")
    two.add_argument("--docker", default=os.environ.get("RAC6_DOCKER_IMAGE"))
    two.add_argument("--eu", default=os.environ.get("RAC6_EU_ELF", vb.DEFAULT_ELF["eu"]))
    two.add_argument("--jobs", type=int, default=os.cpu_count() or 4)
    two.add_argument("--out", default=vb.EU_PLACEMENTS)
    two.set_defaults(run=write_table)
    args = parser.parse_args(argv)
    try:
        return args.run(args)
    except (OSError, ElfError) as exc:
        print("error: %s" % exc, file=sys.stderr)
        return 2


if __name__ == "__main__":
    sys.exit(main())
