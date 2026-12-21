/*
 * Target   : EU (BCES00052)
 * Address  : 0x000179B8
 * Extent   : 0x000179B8 .. 0x00017A70 (184 bytes, 46 instructions)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * Callee   : `sub_15EF8`, at 0x00015EF8 (disc)
 * Callee   : `sub_14C48`, at 0x00014C48 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct sub_179B8_vtable {
    char pad_0[0x4C];
    char *f_4c;
};

struct sub_179B8_owner {
    struct sub_179B8_vtable *f_0;
};

struct sub_179B8_self {
    char pad_0[0x4];
    unsigned int f_4;
    char pad_8[0x8];
    struct sub_179B8_owner *f_10;
};

extern unsigned char sub_11330(unsigned int);
extern unsigned char sub_15EF8(char *);
extern unsigned char sub_14C48(struct sub_179B8_owner *, int, int);

int sub_179B8(struct sub_179B8_self *p0)
{
    if (sub_11330(p0->f_4) == 0) {
        return 0;
    }
    unsigned char b = sub_15EF8((char *)p0->f_10 + 0x70);
    int r1 = ((int (*)(struct sub_179B8_owner *, unsigned int))p0->f_10->f_0->f_4c)(
        p0->f_10, b != 0 ? 6u : 1u);
    return sub_14C48(p0->f_10, r1, 1);
}
