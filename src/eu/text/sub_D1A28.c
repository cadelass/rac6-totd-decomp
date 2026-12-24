/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D1A28 (disc)
 * Extent   : 0x000D1A28 .. 0x000D1A2C (4 bytes, 1 instructions)
 * Callee   : `sub_D16C0`, at 0x000D16C0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 *
 * Forwards its argument to `sub_D16C0`, a routine of its own file.
 */

extern void sub_D16C0(void *) __attribute__((visibility("hidden")));

void sub_D1A28(void *self)
{
    sub_D16C0(self);
}
