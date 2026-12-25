/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_46150`
 * Address  : 0x00046150 (disc)
 * Extent   : 0x00046150 .. 0x0004616C (28 bytes, 7 instructions)
 * Callee   : `sub_44F98`, at 0x00044F98 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 */

extern void sub_44F98(char *, int) __attribute__((visibility("hidden")));

void sub_46150(char *self, unsigned value)
{
    *(unsigned *)(self + 1056) = value;
    *(int *)(self + 1204) = 0;
    sub_44F98(self, 10);
}
