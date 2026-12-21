/*
 * Target   : EU (BCES00052)
 * Address  : 0x00019EA8
 * Extent   : 0x00019EA8 .. 0x00019FA8 (256 bytes, 64 instructions)
 * Callee   : `sub_14A48`, at 0x00014A48 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Callee   : `sub_103E0`, at 0x000103E0 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888144, 0x0088814C, 0x00888150 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct Clock {
    char pad_0[0xb4];
    float f_b4;
};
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
    int f_20;
    char pad_24[0x70 - 0x24];
    float f_70;
};

extern struct Clock g_10731D00;
extern int sub_14A48(struct Owner *, int);
extern void sub_11230(struct Actor *, struct Entry *, float, float, float);
extern void sub_103E0(int *, int);

void sub_19EA8(struct Object *p0)
{
    struct Timer *t = &p0->timer;

    switch (t->state) {
    case 0: {
        float rem = p0->f_70 - (g_10731D00.f_b4 - t->time);
        if (rem < 1.0f) {
            struct Owner *o = p0->f_10;
            int idx = sub_14A48(o, 1);
            if (idx != -1)
                sub_11230(o->f_14, &o->f_14->f_54->f_40[idx], 0.0f, 1.0f, rem);
            t->flag = t->state = 1;
            t->time = g_10731D00.f_b4;
            sub_103E0(&p0->f_20, 0);
        }
        break;
    }
    }
}
