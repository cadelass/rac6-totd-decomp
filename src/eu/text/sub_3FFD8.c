/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_3FFD8`
 * Address  : 0x0003FFD8 (disc)
 * Extent   : 0x0003FFD8 .. 0x0003FFF8 (32 bytes, 8 instructions)
 * Callee   : `sub_3EF88`, at 0x0003EF88 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00889F4C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 */

extern void sub_3EF88(char *, int) __attribute__((visibility("hidden")));

void sub_3FFD8(char *p)
{
    if (*(float *)(p+36) > 0)
        sub_3EF88(p,21);
}
