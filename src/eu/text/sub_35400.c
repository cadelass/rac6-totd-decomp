/*
 * Target   : EU (BCES00052)
 * Address  : 0x00035400 (disc)
 * Extent   : 0x00035400 .. 0x0003549C (156 bytes, 39 instructions)
 * Callee   : `sub_129C0`, at 0x000129C0 (disc)
 * Callee   : `sub_827CB8`, at 0x00827CB8 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00889AAC, 0x00889AB0, 0x00889AB4 (disc)
 * Global   : `g_101AFCE0`, at 0x101AFCE0 (disc)
 * Function : `sub_365E0`, at 0x000365E0 (disc), its descriptor at 0x0085AA68
 * Function : `sub_36928`, at 0x00036928 (disc), its descriptor at 0x0085AA80
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct sub_35400_g0 {
    char pad_0[0x40];
    unsigned char f_40;
    unsigned char f_41;
};

struct sub_35400_l0 {
    unsigned int f_0;
    void (*f_4)(void);
    unsigned int f_8;
    void (*f_c)(void);
    char pad_10[16];
    unsigned int f_20;
    unsigned int f_24;
    char pad_28[8];
};

extern struct sub_35400_g0 g_101AFCE0;
extern void sub_365E0(void);
extern void sub_36928(void);
extern int sub_129C0(void *);
extern void *sub_827CB8(void *, int, int);

void sub_35400(unsigned char p0, unsigned char p1)
{
    struct sub_35400_l0 l0;
    sub_827CB8(&l0, 0, 0x30);
    l0.f_20 = 6;
    l0.f_24 = 2;
    l0.f_0 = 0;
    l0.f_4 = sub_36928;
    l0.f_8 = 0;
    l0.f_c = sub_365E0;
    g_101AFCE0.f_40 = p0;
    g_101AFCE0.f_41 = p1;
    sub_129C0(&l0);
}
