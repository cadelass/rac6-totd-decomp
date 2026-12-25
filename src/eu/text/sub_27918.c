/*
 * Target   : EU (BCES00052)
 * Address  : 0x00027918 (disc)
 * Extent   : 0x00027918 .. 0x00027954 (60 bytes, 15 instructions)
 * Global   : `g_101EFB20`, at 0x101EFB20 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00888624 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct sub_27918_s0 {
    char pad_0[0x5528];
    unsigned long long bits[256];
};

extern struct sub_27918_s0 g_101EFB20;

int sub_27918(unsigned int p0)
{
    unsigned long long v = g_101EFB20.bits[p0 >> 6] & (1ULL << (p0 & 63));
    if (v != 0)
        return 1;
    else
        return 0;
}
