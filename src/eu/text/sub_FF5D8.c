/*
 * Target   : EU (BCES00052)
 * Address  : 0x000FF5D8 (disc)
 * Extent   : 0x000FF5D8 .. 0x000FF600 (40 bytes, 10 instructions)
 * Callee   : `sub_FF5D0`, at 0x000FF5D0 (disc)
 * Callee   : `sub_180188`, at 0x00180188 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

extern unsigned long long sub_FF5D0(void *) __attribute__((visibility("hidden")));
extern void sub_180188(unsigned long long);

void sub_FF5D8(void *self)
{
    sub_180188(sub_FF5D0(self));
}
