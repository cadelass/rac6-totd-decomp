/*
 * Target   : EU (BCES00052)
 * Address  : 0x00018D38
 * Extent   : 0x00018D38 .. 0x00018E68 (304 bytes, 76 instructions)
 * Callee   : `sub_189E8`, at 0x000189E8 (disc)
 * Callee   : `sub_18BC0`, at 0x00018BC0 (disc)
 * Callee   : `sub_14A48`, at 0x00014A48 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888108, 0x00888120, 0x00888124 (disc)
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
    char pad_18[0x374];
    int f_38c;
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
    int f_20;
};

extern __attribute__((visibility("hidden"))) void sub_189E8(struct Object *);
extern __attribute__((visibility("hidden"))) void sub_18BC0(struct Object *, unsigned int);
extern int sub_14A48(struct Owner *, int);
extern void sub_11230(struct Actor *, struct Entry *, float, float, float);

void sub_18D38(struct Object *p0)
{
    struct Timer *t;

    sub_189E8(p0);
    t = &p0->timer;
    switch (t->state) {
    case 0: {
        unsigned char old = t->flag;
        int mode;
        t->flag = 0;
        if (old)
            sub_18BC0(p0, p0->f_20);
        mode = p0->f_10->f_38c;
        if (p0->f_20 != mode) {
            p0->f_20 = mode;
            sub_18BC0(p0, mode);
        }
        break;
    }
    case 1: {
        unsigned char old = t->flag;
        t->flag = 0;
        if (old) {
            struct Owner *o = p0->f_10;
            int idx = sub_14A48(o, 63);
            if (idx != -1)
                sub_11230(o->f_14, &o->f_14->f_54->f_40[idx], 0.0f, 1.0f, 0.2f);
        }
        break;
    }
    }
}
