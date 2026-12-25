/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E4DC0 (disc)
 * Extent   : 0x000E4DC0 .. 0x000E4E0C (76 bytes, 19 instructions)
 * Callee   : `sub_E4C20`, at 0x000E4C20 (disc)
 * Callee   : `sub_E4D00`, at 0x000E4D00 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

extern __attribute__((visibility("hidden"))) unsigned char sub_E4C20(void *);
extern __attribute__((visibility("hidden"))) unsigned char sub_E4D00(void *);

int sub_E4DC0(void *self)
{
    if (sub_E4C20(self))
        return 1;
    return sub_E4D00(self);
}
