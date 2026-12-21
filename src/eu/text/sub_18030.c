/*
 * Target   : EU (BCES00052)
 * Address  : 0x00018030
 * Extent   : 0x00018030 .. 0x00018110 (224 bytes, 56 instructions)
 * Callee   : `sub_D0E38`, at 0x000D0E38 (disc)
 * Callee   : `sub_15EF8`, at 0x00015EF8 (disc)
 * Callee   : `sub_14C48`, at 0x00014C48 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct sub_18030_vtable {
    char pad_0[0x4C];
    char *f_4c;
};

struct sub_18030_owner {
    struct sub_18030_vtable *f_0;
};

struct sub_18030_self {
    char pad_0[0x10];
    struct sub_18030_owner *f_10;
};

extern unsigned char sub_D0E38(char *);
extern unsigned char sub_15EF8(char *);
extern unsigned char sub_14C48(struct sub_18030_owner *, int, int);

int sub_18030(struct sub_18030_self *p0)
{
    if (sub_D0E38((char *)p0 + 0x20) == 0) {
        return 0;
    }
    if (sub_15EF8((char *)p0->f_10 + 0x70) == 0) {
        int r1 = ((int (*)(struct sub_18030_owner *, int))p0->f_10->f_0->f_4c)(
            p0->f_10, 1);
        return sub_14C48(p0->f_10, r1, 1);
    } else {
        int r1 = ((int (*)(struct sub_18030_owner *, int))p0->f_10->f_0->f_4c)(
            p0->f_10, 6);
        return sub_14C48(p0->f_10, r1, 1);
    }
}
