/*
 * Ratchet & Clank Future: Tools of Destruction (PS3, USA BCUS98127)
 *
 * An accessor with one test: it returns a value it reads or computes.
 *
 * Target   : the disc, BCUS98127 v02.00 - PS3_GAME/USRDIR/EBOOT.BIN,
 *            rebuilt PPU ELF
 * Address  : 0x003B5BD0
 * Extent   : 0x003B5BD0 .. 0x003B5BEC (28 bytes, 7 instructions)
 * Package  : not claimed.  The pairing of the two builds (docs/TARGET.md)
 *            does not place it, and a match in the package is not claimed
 * Compiler : SCEI PPC GCC 4.1.1 (CELL 4.1.2.7, RTTI, $Rev: 1835 $),
 *            target ppu-lv2 - the published sources of the SDK 1.9.0
 *            generation
 * Flags    : -O2 -falign-functions=4
 * Result   : **byte-exact on the disc**, the target.  The 28 bytes at
 *            0x003B5BD0 are reproduced.
 *
 * The proof
 * ---------
 * The candidate is compiled with the compiler that produced the retail
 * build's family, linked at the measured address, and compared with the
 * retail bytes of the disc:
 *
 *     python tools/verify_bodies.py --disc-only --tsv gate.tsv sub_3B5BD0.c
 *     disc: match: 28 bytes at 0x3B5BD0
 *
 * What the code does
 * ------------------
 * It tests `*(const unsigned char *)(p0 + 0x5386) != 0`: when it holds,
 * it returns `1`; otherwise it returns `0`. It returns an `int`.
 *
 * The extent
 * ----------
 * A leaf: no frame and no call, so no call for the link step to rewrite.
 * The start is in the module descriptor; the extent ends with the last of
 * its blocks, after the code of every test, and every byte of it is
 * compared.
 *
 * What is still a hypothesis
 * --------------------------
 * * The types.  The widths of the loads and stores are the code's;
 *   `char *` is written for the pointers, and a pointer and a 32-bit
 *   integer often give the same bytes.  The objects' layouts are unknown,
 *   so the fields are reached by their offsets.
 * * The tests.  Each compare's width and signedness are the code's:
 *   `cmpw` is a signed 32-bit test, `cmplw` an unsigned one, `cmpd` a
 *   64-bit one.  The sense of each `if` and the order of its sides are
 *   those that give the disc's layout of the blocks; another arrangement
 *   of the same logic gives other bytes, but the authors' own spelling is
 *   not known.
 * * The name.  `sub_3B5BD0` is an alias: it says the place on the disc,
 *   the target, where it was found.
 *
 * The European build
 * ------------------
 * BCES00052 tests the byte at `0x52E6`, 0xA0 bytes before the disc's.
 * `EU_SHIFT` is that distance under `RAC6_EU`, which the tools define for a
 * run of that build, and zero otherwise (docs/EUROPE.md, "A field offset
 * that moved").  It earns no C credit: the disc is the target.
 *
 * Reopening condition
 * -------------------
 * The source is a match; it is promoted.  If the build's compiler or its
 * flags ever change, the comparison has to be run again before the body
 * is counted.
 */

#ifdef RAC6_EU
#define EU_SHIFT 0xA0
#else
#define EU_SHIFT 0
#endif

int sub_3B5BD0(char *p0)
{
    if (*(const unsigned char *)(p0 + (0x5386 - EU_SHIFT)) != 0) {
        return 1;
    } else {
        return 0;
    }
}
