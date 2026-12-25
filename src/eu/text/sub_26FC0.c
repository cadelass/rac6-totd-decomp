/*
 * Target   : EU (BCES00052)
 * Address  : 0x00026FC0 (disc)
 * Extent   : 0x00026FC0 .. 0x00027008 (72 bytes, 18 instructions)
 * Callee   : `sub_24B08`, at 0x00024B08 (disc)
 * Global   : `g_101EFB20`, at 0x101EFB20 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00888624 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct sub_26FC0_s0 {
    char pad_0[0x480];
    int f_480;
};

extern struct sub_26FC0_s0 g_101EFB20[];
extern long long sub_24B08(int) __attribute__((visibility("hidden")));

int sub_26FC0(int p0)
{
    if (sub_24B08(p0) != 0) {
        g_101EFB20->f_480 = p0;
        return 1;
    }
    return 0;
}
