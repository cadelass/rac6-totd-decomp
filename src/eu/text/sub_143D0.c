/*
 * Target   : EU (BCES00052)
 * Address  : 0x000143D0
 * Extent   : 0x000143D0 .. 0x00014424 (84 bytes, 21 instructions)
 * Callee   : `sub_8393A8`, at 0x008393A8 (disc)
 * Callee   : `sub_122C0`, at 0x000122C0 (disc)
 * Callee   : `sub_103A0`, at 0x000103A0 (disc)
 * Callee   : `sub_13B20`, at 0x00013B20 (disc)
 * Callee   : `sub_13B60`, at 0x00013B60 (disc)
 * Callee   : `sub_13840`, at 0x00013840 (disc)
 * Flags    : -O2 -falign-functions=4
 */

extern void sub_8393A8(void);
/* A weak reference nothing defines: the link step turns its call into a nop. */
extern void sub_weak(void) __attribute__((weak));
extern void sub_122C0(void);
extern void sub_103A0(void);
extern void sub_13B20(void);
extern void sub_13B60(void);
extern void sub_13840(void);

void sub_143D0(void)
{
    sub_8393A8();
    sub_weak();
    sub_122C0();
    sub_103A0();
    sub_13B20();
    sub_13B60();
    sub_13840();
}
