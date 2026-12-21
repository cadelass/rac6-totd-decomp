/*
 * Target   : EU (BCES00052)
 * Address  : 0x00018EB0
 * Extent   : 0x00018EB0 .. 0x00018F68 (184 bytes, 46 instructions)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * Callee   : `sub_15EF8`, at 0x00015EF8 (disc)
 * Callee   : `sub_14C48`, at 0x00014C48 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct Vtable {
    char pad_0[0x4c];
    char *f_4c;
};
struct Owner {
    struct Vtable *f_0;
    char pad_4[0x6c];
    char f_70[1];
};
struct Object {
    char pad_0[4];
    char *f_4;
    char pad_8[8];
    struct Owner *f_10;
};

extern unsigned char sub_11330(char *);
extern unsigned char sub_15EF8(char *);
extern unsigned char sub_14C48(struct Owner *, int, int);

int sub_18EB0(struct Object *p0)
{
    unsigned char r = 0;

    if (sub_11330(p0->f_4)) {
        unsigned char v = sub_15EF8(p0->f_10->f_70);
        int a = ((int (*)(struct Owner *, unsigned int))p0->f_10->f_0->f_4c)(
            p0->f_10, v ? 6 : 1);
        r = sub_14C48(p0->f_10, a, 1);
    }
    return r;
}
