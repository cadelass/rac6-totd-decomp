/*
 * Target   : EU (BCES00052)
 * Address  : 0x00027470 (disc)
 * Extent   : 0x00027470 .. 0x000274B8 (72 bytes, 18 instructions)
 * Global   : `g_101EFB20`, at 0x101EFB20 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00888624 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct sub_27470_inner {
    unsigned long long f_0;
    unsigned long long bits[256];
};

struct sub_27470_s0 {
    char pad_0[0x5548];
    struct sub_27470_inner f_5548;
};

extern struct sub_27470_s0 g_101EFB20;

int sub_27470(unsigned int p0)
{
    unsigned long long v;
    if (p0 > 9999u)
        p0 = 13096u - p0;
    v = g_101EFB20.f_5548.bits[p0 >> 6] & (1ULL << (p0 & 63));
    if (v != 0)
        return 1;
    else
        return 0;
}
