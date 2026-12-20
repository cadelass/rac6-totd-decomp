"""Tests for the European build's placements, on synthetic data only."""

import os
import sys
import tempfile
import unittest

sys.path.insert(0, os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), "tools"))

import eu_placements as eu  # noqa: E402
import verify_bodies as vb  # noqa: E402


def claim(name="sub_20000.c", **more):
    values = dict(file=name, disc=0x20000, size=8, flags=["-O2"], package=0x30000,
                  callees={"sub_21000": (0x21000, 0x31000)},
                  toc={"disc": 0x88FF38, "package": 0x8AB078},
                  slot={"disc": 0x887F40}, strings={"disc": 0x700000})
    values.update(more)
    return vb.Claim(**values)


def move(address):
    return address - 0x30 if address < 0x80000 else address


class RelocateTest(unittest.TestCase):
    def test_every_disc_address_moves_and_the_package_goes(self):
        moved = vb.relocate_claim(claim(), move)
        self.assertEqual(moved.disc, 0x1FFD0)
        self.assertIsNone(moved.package)
        self.assertEqual(moved.callees, {"sub_21000": (0x20FD0, None)})
        self.assertEqual(moved.toc, {"disc": 0x88FF38})
        self.assertEqual(moved.strings, {"disc": 0x700000})

    def test_only_the_european_claim_is_compiled_with_the_define(self):
        original = claim()
        moved = vb.relocate_claim(original, lambda a: a)
        self.assertEqual(moved.flags, original.flags + [vb.EU_DEFINE])
        self.assertNotIn(vb.EU_DEFINE, original.flags)

    def test_the_slots_apart_stay_in_order(self):
        moved = vb.relocate_claim(claim(slots={"disc": [0x100000, 0x100004]}),
                                  {0x100000: 8, 0x100004: 4}.get)
        self.assertEqual(moved.slots, {"disc": [4, 8]})

    def test_a_file_with_an_unplaced_address_is_not_run(self):
        places = {a: a for a in vb.placed_addresses(claim())}
        other = claim("sub_40000.c", disc=0x40000)
        placed, unplaced = vb.place_claims([claim(), other], places)
        self.assertEqual([c.file for c in placed], ["sub_20000.c"])
        self.assertEqual(unplaced, [other])

    def test_the_table_refuses_two_places_for_one_address(self):
        with tempfile.TemporaryDirectory() as folder:
            path = os.path.join(folder, "table.tsv")
            with open(path, "w", encoding="utf-8") as handle:
                handle.write("disc\teu\n0x00020000\t0x0001FFD0\n")
            self.assertEqual(vb.read_placements(path), {0x20000: 0x1FFD0})
            with open(path, "a", encoding="utf-8") as handle:
                handle.write("0x00020000\t0x0001FFC0\n")
            with self.assertRaises(vb.ClaimError):
                vb.read_placements(path)


class ProposalTest(unittest.TestCase):
    def test_starts_are_paired_where_the_spacings_run_the_same(self):
        disc = [0x100, 0x110, 0x140, 0x1A0, 0x1B0]
        other = [a - 0x30 for a in disc]
        self.assertEqual(eu.pair_by_spacing(disc, other), dict(zip(disc, other)))

    def test_an_unknown_code_address_follows_its_neighbour(self):
        propose = eu.proposer({0x100: 0xD0, 0x200: 0x180}, 0x1000)
        self.assertEqual(propose(0x120), 0xF0)
        self.assertEqual(propose(0x204), 0x184)
        self.assertEqual(propose(0x2000), 0x2000)

    def test_only_matching_files_prove_their_placements(self):
        places, conflicts = eu.proven([claim(), claim("sub_40000.c", disc=0x40000)], move,
                                      {"sub_20000.c"})
        self.assertEqual(places[0x20000], 0x1FFD0)
        self.assertNotIn(0x40000, places)
        self.assertEqual(conflicts, set())

    def test_the_catalogue_lists_the_descriptor_s_addresses(self):
        merged = "address\tkind\tevidence\n0x00000100\tcall+flow\tboth\n0x00000200\tcall\tcall\n"
        self.assertEqual(eu.published(merged, {0x100, 0x300}),
                         "address\tkind\tevidence\n0x00000100\tcall+flow\tall\n"
                         "0x00000300\tmodule\tdescriptor\n")


def words(*values):
    return b"".join(v.to_bytes(4, "big") for v in values)


class VariantTest(unittest.TestCase):
    def test_the_targets_of_the_branches_that_are_relative(self):
        # bl +8, b -4, ba 0x100, blr
        code = words(0x48000009, 0x4BFFFFFC, 0x48000102, 0x4E800020)
        self.assertEqual(eu.branch_targets(code, 0x1000), {0x1008, 0x1000})

    def test_the_displacements_from_the_toc(self):
        # lwz r3,0x28E8(r2); ld r4,-8(r2); lwz r3,4(r3)
        code = words(0x806228E8, 0xE882FFF8, 0x80630004)
        self.assertEqual(eu.toc_offsets(code), {0x28E8, -8})

    def test_the_toc_slot_and_each_body_of_a_file_are_tried(self):
        one = claim(slot={"disc": 0x8928EC}, toc={"disc": 0x890000}, callees={},
                    strings={}, size=4)
        two = claim(disc=0x20010, slot={"disc": 0x8928EC}, toc={"disc": 0x890000},
                    callees={}, strings={}, size=4)

        def read(address, size):
            return words(0x806228E8) if address < 0x80000 else bytes(size)

        tried = eu.variants([one, two], {}, [], lambda a: a, {}, read, [0],
                            [0x20000, 0x20010, 0x20020], 0x80000)
        self.assertIn({0x8928EC: 0x8928E8}, tried)
        self.assertIn({0x20000: 0x20020}, tried)

    def test_the_word_the_build_holds_is_proposed_for_the_address(self):
        one = claim(callees={"g_10001000": (0x10001000, None)}, slot={}, strings={})
        tried = eu.variants([one], {}, ["TOC entry at 0x1: the retail holds 10000FF0, "
                                        "the candidate 10001000"],
                            lambda a: a, {}, lambda a, size: bytes(size), [0], [0x20000], 0x80000)
        self.assertIn({0x10001000: 0x10000FF0}, tried)


if __name__ == "__main__":
    unittest.main()
