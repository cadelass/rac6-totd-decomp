/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F6E58 (disc)
 * Extent   : 0x000F6E58 .. 0x000F6E90 (56 bytes, 14 instructions)
 * Callee   : `sub_F6D88`, at 0x000F6D88 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

extern void sub_F6D88(void *, int) __attribute__((visibility("hidden")));

void sub_F6E58(void *self)
{
    sub_F6D88(self, 0);
    sub_F6D88(self, 1);
}
