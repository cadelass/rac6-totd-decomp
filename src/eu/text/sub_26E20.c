/*
 * Target   : EU (BCES00052)
 * Address  : 0x00026E20 (disc)
 * Extent   : 0x00026E20 .. 0x00026F10 (240 bytes, 60 instructions)
 * Callee   : `sub_13B90`, at 0x00013B90 (disc)
 * Global   : `g_101EFB20`, at 0x101EFB20 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00888624 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct sub_26E20_obj {
    char pad_0[0x18];
    unsigned int f_18;
};

struct sub_26E20_s0 {
    char pad_0[0x284];
    int f_284[32];
    char pad_304[0x8734 - 0x304];
    int f_8734;
};

extern struct sub_26E20_s0 g_101EFB20;
extern struct sub_26E20_obj *sub_13B90(int);

static inline int min_i(int a, int b)
{
    int d = b - a;
    return a + (d & (d >> 31));
}

void sub_26E20(int p0, int p1)
{
    g_101EFB20.f_8734 = min_i(g_101EFB20.f_8734 + 1, 5);
    if ((unsigned int)p0 <= 31u) {
        if ((unsigned int)p1 > 31u)
            p1 = -1;
        if (p1 == -1) {
            g_101EFB20.f_284[p0] = -1;
        } else {
            struct sub_26E20_obj *o = sub_13B90(p1);
            if (o != 0 && (o->f_18 & 0x1040) == 0) {
                g_101EFB20.f_284[p0] = p1;
            }
        }
    }
}
