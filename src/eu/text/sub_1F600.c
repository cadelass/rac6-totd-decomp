/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001F600
 * Extent   : 0x0001F600 .. 0x0001F690 (144 bytes, 36 instructions)
 * Callee   : `sub_1F5D8`, at 0x0001F5D8 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00888370 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct Clock {
    char pad_0[0xb4];
    float f_b4;
};

struct Timer {
    int state;
    float time;
    unsigned char flag;
};

struct Entry {
    char pad_0[4];
    int f_4;
    float f_8;
    float f_c;
    float f_10;
};

struct Owner {
    char pad_0[0xf8];
    unsigned f_f8;
};

struct Object {
    char pad_0[0x10];
    struct Owner *f_10;
    char pad_14[0x90];
    struct Timer timer;
    char pad_b0[0x10];
    int f_c0;
    int f_c4;
    float f_c8;
    float f_cc;
    float f_d0;
};

extern struct Clock g_10731D00;

static inline void change(struct Timer *t, int state)
{
    t->state = state;
    t->flag = 1;
    t->time = g_10731D00.f_b4;
}

extern struct Entry *sub_1F5D8(struct Object *) __attribute__((visibility("hidden")));

void sub_1F600(struct Object *p0)
{
    struct Entry *e = sub_1F5D8(p0);

    p0->f_c0 = e->f_4;
    p0->f_c8 = e->f_10;
    p0->f_cc = e->f_8;
    p0->f_d0 = e->f_c;
    p0->f_c4 = -1;
    p0->f_10->f_f8 &= ~6u;
    change(&p0->timer, 0);
}
