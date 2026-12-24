/*
 * Target   : EU (BCES00052)
 * Address  : 0x000DFB20 (disc)
 * Extent   : 0x000DFB20 .. 0x000DFB44 (36 bytes, 9 instructions)
 * Callee   : `sub_DF9C0`, at 0x000DF9C0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
extern _Bool sub_DF9C0(void *) __attribute__((visibility("hidden")));

int sub_DFB20(void *self)
{
    return sub_DF9C0(self);
}
