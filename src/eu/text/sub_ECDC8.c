/*
 * Target   : EU (BCES00052)
 * Address  : 0x000ECDC8 (disc)
 * Extent   : 0x000ECDC8 .. 0x000ECE30 (104 bytes, 26 instructions)
 * Callee   : `sub_EC320`, at 0x000EC320 (disc)
 * Callee   : `sub_DF470`, at 0x000DF470 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890C00 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
struct sub_ECDC8_s0 {
    char pad_0[0x90];
    float f_90;
    unsigned char f_94;
};
struct sub_ECDC8_clock {
    char pad_0[0xA4];
    float step;
};

extern struct sub_ECDC8_clock g_10731D00;
extern void sub_EC320(unsigned long long) __attribute__((visibility("hidden")));
extern void sub_DF470(unsigned long long);

void sub_ECDC8(struct sub_ECDC8_s0 *p0)
{
    if (p0->f_94 != 0) {
        p0->f_90 -= g_10731D00.step;
        sub_EC320((unsigned int)p0);
    } else {
        sub_DF470((unsigned int)p0);
    }
}
