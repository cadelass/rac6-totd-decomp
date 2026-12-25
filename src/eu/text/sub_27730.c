/*
 * Target   : EU (BCES00052)
 * Address  : 0x00027730 (disc)
 * Extent   : 0x00027730 .. 0x000277E8 (184 bytes, 46 instructions)
 * Callee   : `sub_13B90`, at 0x00013B90 (disc)
 * Callee   : `sub_10CB0`, at 0x00010CB0 (disc)
 * Global   : `g_101EFB20`, at 0x101EFB20 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00888624 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct sub_27730_obj {
    char pad_0[0x18];
    unsigned int f_18;
};

struct sub_27730_entry {
    char pad_0[0xC];
    unsigned int f_c;
    unsigned char f_10;
    unsigned char f_11;
    char pad_12[2];
};

extern struct sub_27730_entry g_101EFB20[];
extern struct sub_27730_obj *sub_13B90(int);
extern void sub_10CB0(struct sub_27730_obj *, unsigned int, unsigned int);

void sub_27730(int p0)
{
    struct sub_27730_obj *o = sub_13B90(p0);
    struct sub_27730_entry *e = &g_101EFB20[p0];
    if ((e->f_10 != 0 || (o->f_18 & 2) != 0) && (o->f_18 & 1) == 0) {
        sub_10CB0(o, e->f_11, e->f_c);
        return;
    }
    sub_10CB0(o, 0, 0);
}
