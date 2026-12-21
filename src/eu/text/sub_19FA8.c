/*
 * Target   : EU (BCES00052)
 * Address  : 0x00019FA8
 * Extent   : 0x00019FA8 .. 0x0001A0C0 (280 bytes, 70 instructions)
 * Callee   : `sub_19EA8`, at 0x00019EA8 (disc)
 * Callee   : `sub_14A48`, at 0x00014A48 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Callee   : `sub_137E0`, at 0x000137E0 (disc)
 * Callee   : `sub_11070`, at 0x00011070 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888144, 0x00888150, 0x00888168 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct Entry {
    char data[32];
};
struct Anim {
    char pad_0[0x40];
    struct Entry *f_40;
};
struct Actor {
    char pad_0[0x54];
    struct Anim *f_54;
};
struct Owner {
    char pad_0[0x14];
    struct Actor *f_14;
};
struct Timer {
    int state;
    float time;
    unsigned char flag;
};
struct Object {
    char pad_0[0x10];
    struct Owner *f_10;
    struct Timer timer;
    unsigned int f_20;
};
struct Key {
    unsigned int f_0;
    char pad_4[12];
};
struct Request {
    struct Actor *f_0;
    char pad_4[96];
    unsigned int f_64;
    char pad_68[22];
    unsigned char f_7e;
    char pad_7f;
};

extern __attribute__((visibility("hidden"))) void sub_19EA8(struct Object *);
extern int sub_14A48(struct Owner *, int);
extern void sub_11230(struct Actor *, struct Entry *, float, float, float);
extern void sub_137E0(struct Request *, int);
extern void sub_11070(struct Key *, struct Request *);

void sub_19FA8(struct Object *p0)
{
    struct Timer *t;

    sub_19EA8(p0);
    t = &p0->timer;
    if (t->state == 0) {
        unsigned char old = t->flag;
        t->flag = 0;
        if (old) {
            struct Owner *o = p0->f_10;
            int idx = sub_14A48(o, 58);
            struct Key res;
            struct Request req;
            struct Owner *q;

            if (idx != -1)
                sub_11230(o->f_14, &o->f_14->f_54->f_40[idx], 0.0f, 1.0f, 0.05f);
            q = p0->f_10;
            sub_137E0(&req, 62);
            req.f_7e = 1;
            req.f_0 = q->f_14;
            req.f_64 = 1;
            sub_11070(&res, &req);
            p0->f_20 = res.f_0;
        }
    }
}
