/*
 * Target   : EU (BCES00052)
 * Address  : 0x000BE470
 * Extent   : 0x000BE470 .. 0x000BE484 (20 bytes, 5 instructions)
 * Callee   : `sub_BE3E8`, at 0x000BE3E8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

extern void sub_BE3E8(char *) __attribute__((visibility("hidden")));

void sub_BE470(char *p0, float p1, float p2)
{
    *(float *)(p0 + 0x4DC) = p1;
    *(float *)(p0 + 0x4EC) = p2;
    sub_BE3E8(p0);
}
