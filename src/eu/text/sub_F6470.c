/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F6470 (disc)
 * Extent   : 0x000F6470 .. 0x000F6498 (40 bytes, 10 instructions)
 * Callee   : `sub_F6468`, at 0x000F6468 (disc)
 * Callee   : `sub_17DD38`, at 0x0017DD38 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

extern unsigned long long sub_F6468(void *) __attribute__((visibility("hidden")));
extern void sub_17DD38(unsigned long long);

void sub_F6470(void *self)
{
    sub_17DD38(sub_F6468(self));
}
