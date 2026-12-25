/*
 * Target   : EU (BCES00052)
 * Address  : 0x00035538 (disc)
 * Extent   : 0x00035538 .. 0x000355E8 (176 bytes, 44 instructions)
 * Callee   : `sub_13600`, at 0x00013600 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00889AAC (disc)
 * Global   : `g_101AFCE0`, at 0x101AFCE0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct MapCam {
    char pad_0[0x10];
    int f_10;
    int f_14;
    int f_18;
    unsigned char f_1c;
    char pad_1d[0x34 - 0x1D];
    void *f_34;
};

extern struct MapCam g_101AFCE0;
extern int sub_13600(unsigned long long);

void sub_35538(int p0, int p1, int p2, unsigned char p3)
{
    if (g_101AFCE0.f_34 == 0)
        return;

    if (p0 == 1) {
        p1 = 19;
        p2 = 4;
    } else if (p0 == 2) {
        p1 = 19;
    } else if (p0 == 3) {
        p2 = sub_13600((unsigned int)p1);
    }

    g_101AFCE0.f_10 = p0;
    g_101AFCE0.f_14 = p1;
    g_101AFCE0.f_18 = p2;
    g_101AFCE0.f_1c = p3;
}
