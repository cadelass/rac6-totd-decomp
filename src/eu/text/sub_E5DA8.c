/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E5DA8 (disc)
 * Extent   : 0x000E5DA8 .. 0x000E5E78 (208 bytes, 52 instructions)
 * Callee   : `sub_13C10`, at 0x00013C10 (disc)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890A3C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
struct sub_E5DA8_s0 {
    char pad_0[0x58];
    int (*f_58)(void *, int);
};
struct sub_E5DA8_s1 {
    struct sub_E5DA8_s0 *f_0;
};
struct sub_E5DA8_s2 {
    char pad_0[0x10];
    struct sub_E5DA8_s1 *f_10;
    char pad_14[0x44];
    float f_58;
};

extern unsigned char sub_13C10(void *, int);
extern unsigned char sub_BEE18(void *, int, int);

int sub_E5DA8(struct sub_E5DA8_s2 *p0)
{
    if (p0->f_58 == 0.0f) {
        if (sub_13C10(p0->f_10, 234) != 0) {
            int id = p0->f_10->f_0->f_58(p0->f_10, 8);
            return sub_BEE18(p0->f_10, id, 1);
        } else {
            int id = p0->f_10->f_0->f_58(p0->f_10, 1);
            return sub_BEE18(p0->f_10, id, 1);
        }
    }
    return 0;
}
