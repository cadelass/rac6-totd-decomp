/*
 * Target   : EU (BCES00052)
 * Address  : 0x00014428
 * Extent   : 0x00014428 .. 0x00014454 (44 bytes, 11 instructions)
 * Callee   : `sub_11B90`, at 0x00011B90 (disc)
 * Callee   : `sub_143D0`, at 0x000143D0 (disc)
 * Flags    : -O2 -falign-functions=4
 */

extern void sub_11B90(void);
extern void sub_143D0(void) __attribute__((visibility("hidden")));

void sub_14428(void)
{
    sub_11B90();
    sub_143D0();
}
