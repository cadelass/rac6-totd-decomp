/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E6C90 (disc)
 * Extent   : 0x000E6C90 .. 0x000E6CB4 (36 bytes, 9 instructions)
 * Callee   : `sub_E6B10`, at 0x000E6B10 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

extern int sub_E6B10(void *) __attribute__((visibility("hidden")));

unsigned char sub_E6C90(void *p)
{
    return sub_E6B10(p);
}
