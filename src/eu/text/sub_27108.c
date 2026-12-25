/*
 * Target   : EU (BCES00052)
 * Address  : 0x00027108 (disc)
 * Extent   : 0x00027108 .. 0x00027180 (120 bytes, 30 instructions)
 * Callee   : `sub_10E10`, at 0x00010E10 (disc)
 * Callee   : `sub_11C50`, at 0x00011C50 (disc)
 * Global   : `g_101EFB20`, at 0x101EFB20 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00888624 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct sub_27108_s0 {
    char pad_0[0x8708];
    unsigned int f_8708;
};

extern struct sub_27108_s0 g_101EFB20;
extern int sub_10E10(void);
extern unsigned int sub_11C50(unsigned int);

int sub_27108(int p0)
{
    _Bool c = sub_10E10() != 1 && p0 > 4;
    if (c)
        p0++;
    return g_101EFB20.f_8708 >= sub_11C50((unsigned int)p0);
}
