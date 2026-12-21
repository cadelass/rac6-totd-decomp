/*
 * Target   : EU (BCES00052)
 * Address  : 0x00017B70
 * Extent   : 0x00017B70 .. 0x00017C80 (272 bytes, 68 instructions)
 * Callee   : `sub_C6DB0`, at 0x000C6DB0 (disc)
 * Callee   : `sub_15EF8`, at 0x00015EF8 (disc)
 * Callee   : `sub_14C48`, at 0x00014C48 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct sub_17B70_vtable {
    char pad_0[0x24];
    char *f_24;
    char pad_28[0x24];
    char *f_4c;
};

struct sub_17B70_owner {
    struct sub_17B70_vtable *f_0;
};

struct sub_17B70_self {
    char pad_0[0x10];
    struct sub_17B70_owner *f_10;
};

extern unsigned char sub_C6DB0(void *, int);
extern unsigned char sub_15EF8(char *);
extern unsigned char sub_14C48(struct sub_17B70_owner *, int, int);

int sub_17B70(struct sub_17B70_self *p0)
{
    void *r0 = ((void *(*)(struct sub_17B70_owner *, int))p0->f_10->f_0->f_24)(
        p0->f_10, 0xE3);
    if ((_Bool)(r0 == 0 || sub_C6DB0(r0, 1) != 0)) {
        unsigned char b = sub_15EF8((char *)p0->f_10 + 0x70);
        int r1 = ((int (*)(struct sub_17B70_owner *, unsigned int))p0->f_10->f_0->f_4c)(
            p0->f_10, b != 0 ? 6u : 1u);
        return sub_14C48(p0->f_10, r1, 1);
    } else {
        return 0;
    }
}
