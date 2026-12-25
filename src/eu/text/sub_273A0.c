/*
 * Target   : EU (BCES00052)
 * Address  : 0x000273A0 (disc)
 * Extent   : 0x000273A0 .. 0x00027430 (144 bytes, 36 instructions)
 * Callee   : `sub_110B0`, at 0x000110B0 (disc)
 * Global   : `g_101B9EE8`, at 0x101B9EE8 (disc)
 * Global   : `g_101EFB20`, at 0x101EFB20 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888624, 0x0088867C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct sub_273A0_elem {
    char pad_0[0xC];
    int f_c;
    char pad_10[0x24];
};

struct sub_273A0_s0 {
    char pad_0[0x11780];
    struct sub_273A0_elem arr[64];
};

struct sub_273A0_s1 {
    char pad_0[0x56D8];
    int f_56d8[64];
};

extern struct sub_273A0_s0 g_101B9EE8;
extern struct sub_273A0_s1 g_101EFB20;
extern int sub_110B0(void);

int sub_273A0(void)
{
    int id = sub_110B0();
    int v = g_101B9EE8.arr[id].f_c;
    if (v <= 0)
        v = -1;
    if (g_101EFB20.f_56d8[id] != 0)
        return -1;
    return v;
}
