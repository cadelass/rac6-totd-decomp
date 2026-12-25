/*
 * Target   : EU (BCES00052)
 * Address  : 0x000EAA18 (disc)
 * Extent   : 0x000EAA18 .. 0x000EAA3C (36 bytes, 9 instructions)
 * Callee   : `sub_EA788`, at 0x000EA788 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

extern int sub_EA788(void *) __attribute__((visibility("hidden")));

unsigned char sub_EAA18(void *p)
{
    return sub_EA788(p);
}
