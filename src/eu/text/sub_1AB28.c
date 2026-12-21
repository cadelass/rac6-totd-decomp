/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001AB28
 * Extent   : 0x0001AB28 .. 0x0001ACF0 (456 bytes, 114 instructions)
 * Callee   : `sub_1DD50`, at 0x0001DD50 (disc)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * Callee   : `sub_1AA68`, at 0x0001AA68 (disc)
 * Callee   : `sub_14000`, at 0x00014000 (disc)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * Callee   : `sub_137E0`, at 0x000137E0 (disc)
 * Callee   : `sub_11070`, at 0x00011070 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * Global   : `g_10731DA0`, at 0x10731DA0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008881C4, 0x008881D0, 0x008881D4, 0x008881D8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct sub_1AB28_actor;
struct sub_1AB28_vt {
    char pad_0[0x24];
    struct sub_1AB28_hit *(*f_24)(struct sub_1AB28_actor *, int);
};
struct sub_1AB28_actor {
    struct sub_1AB28_vt *f_0;
    char pad_4[0x10];
    unsigned int f_14;
};
struct sub_1AB28_hit {
    char pad_0[4];
    float f_4;
};
struct sub_1AB28_s0 {
    char pad_0[0x10];
    struct sub_1AB28_actor *f_10;
    char pad_14[0x14];
    float f_28;
};
struct sub_1AB28_q {
    unsigned int f_0;
    float f_4;
    unsigned char f_8;
};
struct sub_1AB28_g {
    char pad_0[0xB4];
    float f_b4;
};
struct sub_1AB28_vec {
    float x, y, z, w;
} __attribute__((aligned(16)));
struct sub_1AB28_req {
    unsigned int f_0;
    char pad_4[0xC];
    struct sub_1AB28_vec v[4];
    char pad_50[0x14];
    int f_64;
    char pad_68[0x18];
};
struct sub_1AB28_key {
    unsigned int value;
};

extern struct sub_1AB28_g g_10731D00[];
extern char g_10731DA0[];
extern unsigned char sub_1DD50(struct sub_1AB28_actor *);
extern unsigned char sub_11330(unsigned int);
extern void sub_1AA68(struct sub_1AB28_s0 *) __attribute__((visibility("hidden")));
extern unsigned char sub_14000(char *, float *, float);
extern unsigned char sub_BEE18(struct sub_1AB28_actor *, int, int);
extern void sub_137E0(struct sub_1AB28_req *, int);
extern void sub_11070(struct sub_1AB28_key *, struct sub_1AB28_req *);

int sub_1AB28(struct sub_1AB28_s0 *p0)
{
    unsigned char r0 = sub_1DD50(p0->f_10);
    if (r0 != 0) {
        sub_1AA68(p0);
        return 1;
    }
    struct sub_1AB28_q *q0 = (struct sub_1AB28_q *)((char *)p0 + 0x1C);
    switch (q0->f_0) {
    case 0: {
        unsigned char r1 = sub_11330(p0->f_10->f_14);
        if (r1 != 0) {
            p0->f_28 = 3.0f;
            q0->f_8 = q0->f_0 = 1;
            q0->f_4 = g_10731D00->f_b4;
            return 0;
        }
        return 0;
    }
    case 1: {
        unsigned char r2 = sub_14000(g_10731DA0, &p0->f_28, 1.0f);
        if (r2 != 0) {
            struct sub_1AB28_actor *owner = p0->f_10;
            unsigned char r3 = sub_BEE18(owner, 0x499, 1);
            if (r3 != 0) {
                struct sub_1AB28_hit *hit = owner->f_0->f_24(owner, 0x6C);
                struct sub_1AB28_req req;
                struct sub_1AB28_key res;
                hit->f_4 = 1.0f;
                sub_137E0(&req, 0x85);
                req.f_0 = owner->f_14;
                req.f_64 = 1;
                sub_11070(&res, &req);
                return 1;
            }
        }
    }
    }
    return 0;
}
