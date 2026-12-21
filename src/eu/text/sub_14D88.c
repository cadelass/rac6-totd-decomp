/*
 * Target   : EU (BCES00052)
 * Address  : 0x00014D88
 * Extent   : 0x00014D88 .. 0x00014F28 (416 bytes, 104 instructions)
 * Callee   : `sub_12960`, at 0x00012960 (disc)
 * Callee   : `sub_137E0`, at 0x000137E0 (disc)
 * Callee   : `sub_11070`, at 0x00011070 (disc)
 * Callee   : `sub_14C48`, at 0x00014C48 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00887F9C, 0x00887FA0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct Request {
    char *f_0;
    char pad_4[96];
    int f_64;
    char pad_68[24];
} __attribute__((aligned(16)));

struct Obj {
    char *vtable;
    char pad_4[0x10];
    char *f_14;
    char pad_18[0xF8 - 0x18];
    unsigned int flags;
    char pad_fc[0x118 - 0xFC];
    float f_118;
    char pad_11c[0x390 - 0x11C];
    float f_390;
};

extern char *sub_12960(char *, int);
extern void sub_137E0(struct Request *, int);
extern void sub_11070(int *, struct Request *);
extern _Bool sub_14C48(struct Obj *, int, int) __attribute__((visibility("hidden")));

_Bool sub_14D88(struct Obj *p0)
{
    _Bool ret = 0;

    if ((p0->flags & 4) && p0->f_118 > 0.0f
        && sub_14C48(p0, ((int (*)(struct Obj *, int))*(char **)(p0->vtable + 0x4C))(p0, 9), 0)) {
        ret = 1;
    } else if (p0->flags & 2) {
        if (sub_12960((char *)p0 + 8, 105) != 0) {
            struct Request req;
            int res;
            sub_137E0(&req, 71);
            req.f_0 = p0->f_14;
            req.f_64 = 1;
            sub_11070(&res, &req);
            if (p0->f_390 == 0.0f) {
                ret = sub_14C48(p0, ((int (*)(struct Obj *, int))*(char **)(p0->vtable + 0x4C))(p0, 10), 0);
                if (ret)
                    p0->f_390 = 5.0f;
            }
        }
    }
    return ret;
}

