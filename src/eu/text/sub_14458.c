/*
 * Target   : EU (BCES00052)
 * Address  : 0x00014458
 * Extent   : 0x00014458 .. 0x00014494 (60 bytes, 15 instructions)
 * Callee   : `sub_143A8`, at 0x000143A8 (disc)
 * Callee   : `sub_143D0`, at 0x000143D0 (disc)
 * Callee   : `sub_83958C`, at 0x0083958C (disc)
 * Flags    : -O2 -falign-functions=4
 */

extern void sub_143A8(void) __attribute__((visibility("hidden")));
extern void sub_143D0(void) __attribute__((visibility("hidden")));
extern void sub_83958C(int);

void sub_14458(int p0)
{
    sub_143A8();
    sub_143D0();
    sub_83958C(p0);
}
