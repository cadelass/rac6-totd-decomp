/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D51A0 (disc)
 * Extent   : 0x000D51A0 .. 0x000D51A4 (4 bytes, 1 instructions)
 * Callee   : `sub_D5050`, at 0x000D5050 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 *
 * Forwards its argument to `sub_D5050`, a routine of its own file.
 */

extern void sub_D5050(void *) __attribute__((visibility("hidden")));

void sub_D51A0(void *self)
{
    sub_D5050(self);
}
