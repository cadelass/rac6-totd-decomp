/*
 * Target   : EU (BCES00052)
 * Address  : 0x00039E10 (disc)
 * Extent   : 0x00039E10 .. 0x00039E8C (124 bytes, 31 instructions)
 * Callee   : `sub_12A70`, at 0x00012A70 (disc)
 * Callee   : `sub_13ED0`, at 0x00013ED0 (disc)
 * Callee   : `sub_39D90`, at 0x00039D90 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00889E08 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */
/* Ignored integer results reproduce argument scheduling (docs/COMPILER.md). */
extern __attribute__((visibility("hidden"))) void sub_39D90(void);
extern int sub_12A70(int, int);
extern int sub_13ED0(int, int, float, float);

void sub_39E10(void)
{
    sub_39D90();
    sub_12A70(2, 1);
    sub_12A70(7, 1);
    sub_13ED0(2, 0, 1.0f, 1.0f);
    sub_13ED0(7, 0, 1.0f, 1.0f);
}
