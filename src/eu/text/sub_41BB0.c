/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_41BB0`
 * Address  : 0x00041BB0 (disc)
 * Extent   : 0x00041BB0 .. 0x00041BEC (60 bytes, 15 instructions)
 * Callee   : `sub_11F90`, at 0x00011F90 (disc)
 * Callee   : `sub_40F58`, at 0x00040F58 (disc)
 * Callee   : `sub_41570`, at 0x00041570 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 */

extern void sub_11F90(char *);
extern void sub_41570(char *) __attribute__((visibility("hidden")));
extern void sub_40F58(char *) __attribute__((visibility("hidden")));

void sub_41BB0(char *p)
{
    sub_11F90(p);
    sub_41570(p);
    sub_40F58(p);
}
