/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001A548
 * Extent   : 0x0001A548 .. 0x0001A680 (312 bytes, 78 instructions)
 * Callee   : `sub_1DED8`, at 0x0001DED8 (disc)
 * Callee   : `sub_10B60`, at 0x00010B60 (disc)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * Callee   : `sub_103E0`, at 0x000103E0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct Actor {
    char pad_0[0x30];
    char pos[16];
};
struct Owner {
    char pad_0[0x14];
    struct Actor *f_14;
    char pad_18[0x5be - 0x18];
    unsigned short f_5be;
    char pad_5c0[8];
    void *f_5c8;
    char pad_5cc[0x864 - 0x5cc];
    unsigned char f_864;
};
struct Object {
    char pad_0[0x10];
    struct Owner *f_10;
};

extern unsigned char sub_1DED8(struct Owner *);
extern int sub_10B60(char *, void *);
extern unsigned char sub_BEE18(struct Owner *, int, int);
extern void sub_103E0(unsigned short *, int);

int sub_1A548(struct Object *p0)
{
    struct Owner *o = p0->f_10;

    if (sub_1DED8(o)) {
        sub_103E0(&o->f_5be, 0);
        return 1;
    }
    o = p0->f_10;
    if (o->f_5c8 != 0) {
        if (!sub_10B60(o->f_14->pos, o->f_5c8)) {
            if (sub_BEE18(p0->f_10, 1176, 1))
                return 1;
        }
    }
    {
        struct Owner *o2 = p0->f_10;
        int s = o2->f_864;
        if (s != 107 && s != 108 && s != 110) {
            o2->f_864 = 0;
            if (sub_BEE18(p0->f_10, 1176, 1)) {
                sub_103E0(&o2->f_5be, 0);
                return 1;
            }
        }
    }
    return 0;
}
