/*
 * Target   : EU (BCES00052)
 * Address  : 0x000275D8 (disc)
 * Extent   : 0x000275D8 .. 0x00027678 (160 bytes, 40 instructions)
 * Callee   : `sub_13B90`, at 0x00013B90 (disc)
 * Global   : `g_101EFB20`, at 0x101EFB20 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00888624 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct sub_275D8_obj {
    char pad_0[0x18];
    unsigned int f_18;
};

struct sub_275D8_entry {
    char pad_0[0x10];
    unsigned char f_10;
    unsigned char f_11;
    char pad_12[2];
};

extern struct sub_275D8_entry g_101EFB20[];
extern struct sub_275D8_obj *sub_13B90(int);

int sub_275D8(int p0)
{
    struct sub_275D8_obj *o = sub_13B90(p0);
    struct sub_275D8_entry *e = &g_101EFB20[p0];
    _Bool c = (e->f_10 != 0 || (o->f_18 & 2) != 0) && (o->f_18 & 1) == 0;
    if (c)
        return e->f_11 + 1;
    return 0;
}
