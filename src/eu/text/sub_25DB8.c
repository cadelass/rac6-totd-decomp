/*
 * Target   : EU (BCES00052)
 * Address  : 0x00025DB8 (disc)
 * Extent   : 0x00025DB8 .. 0x00025DEC (52 bytes, 13 instructions)
 * Callee   : `sub_25CF0`, at 0x00025CF0 (disc)
 * Global   : `g_101EFB20`, at 0x101EFB20 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00888624 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */
extern struct State { char pad[1060]; int value; } g_101EFB20;
extern int sub_25CF0(int) __attribute__((visibility("hidden")));

int sub_25DB8(void)
{
    return sub_25CF0(19) - g_101EFB20.value;
}
