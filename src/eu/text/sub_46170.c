/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_46170`
 * Address  : 0x00046170 (disc)
 * Extent   : 0x00046170 .. 0x00046178 (8 bytes, 2 instructions)
 * Callee   : `sub_44F98`, at 0x00044F98 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 */

extern void sub_44F98(char *, int) __attribute__((visibility("hidden")));

void sub_46170(char *self)
{
    sub_44F98(self, 2);
}
