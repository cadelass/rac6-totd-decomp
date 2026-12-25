/*
 * Target   : EU (BCES00052)
 * Address  : 0x00027538 (disc)
 * Extent   : 0x00027538 .. 0x000275D8 (160 bytes, 40 instructions)
 * Callee   : `sub_13B90`, at 0x00013B90 (disc)
 * Callee   : `sub_11940`, at 0x00011940 (disc)
 * Global   : `g_101EFB20`, at 0x101EFB20 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888624, 0x0088865C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct sub_27538_obj {
    char pad_0[0x18];
    unsigned int f_18;
};

struct sub_27538_entry {
    char pad_0[0x10];
    unsigned char f_10;
    unsigned char f_11;
    char pad_12[2];
};

extern struct sub_27538_entry g_101EFB20[];
extern struct sub_27538_obj *sub_13B90(int);
extern float sub_11940(struct sub_27538_entry *);

float sub_27538(int p0)
{
    struct sub_27538_obj *o = sub_13B90(p0);
    struct sub_27538_entry *e = &g_101EFB20[p0];
    _Bool c = (e->f_10 != 0 || (o->f_18 & 2) != 0) && (o->f_18 & 1) == 0;
    if (c)
        return sub_11940(e);
    return 0.0f;
}
