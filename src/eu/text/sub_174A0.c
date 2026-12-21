/*
 * Target   : EU (BCES00052)
 * Address  : 0x000174A0
 * Extent   : 0x000174A0 .. 0x00017578 (216 bytes, 54 instructions)
 * Callee   : `sub_17280`, at 0x00017280 (disc)
 * Callee   : `sub_15EF8`, at 0x00015EF8 (disc)
 * Callee   : `sub_14C48`, at 0x00014C48 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00888060 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct sub_174A0_vtable {
    char pad_0[0x4C];
    char *f_4c;
};

struct sub_174A0_owner {
    struct sub_174A0_vtable *f_0;
};

struct sub_174A0_self {
    char pad_0[0x10];
    struct sub_174A0_owner *f_10;
};

__attribute__((visibility("hidden")))
extern unsigned char sub_17280(struct sub_174A0_self *, float);
extern unsigned char sub_15EF8(char *);
extern unsigned char sub_14C48(struct sub_174A0_owner *, int, int);

int sub_174A0(struct sub_174A0_self *p0)
{
    if (sub_17280(p0, 0.99f) == 0) {
        return 0;
    }
    if (sub_15EF8((char *)p0->f_10 + 0x70) == 0) {
        int r1 = ((int (*)(struct sub_174A0_owner *, int))p0->f_10->f_0->f_4c)(
            p0->f_10, 1);
        return sub_14C48(p0->f_10, r1, 1);
    } else {
        int r1 = ((int (*)(struct sub_174A0_owner *, int))p0->f_10->f_0->f_4c)(
            p0->f_10, 7);
        return sub_14C48(p0->f_10, r1, 1);
    }
}
