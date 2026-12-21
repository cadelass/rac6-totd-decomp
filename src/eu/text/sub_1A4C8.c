/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001A4C8
 * Extent   : 0x0001A4C8 .. 0x0001A548 (128 bytes, 32 instructions)
 * Callee   : `sub_1B6E8`, at 0x0001B6E8 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008881A4 (disc)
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
struct Owner {
    char pad_0[0x5c8];
    void *f_5c8;
    char pad_5cc[0x864 - 0x5cc];
    unsigned char f_864;
};
struct Object {
    char pad_0[0x10];
    struct Owner *f_10;
    char pad_14[0xc8 - 0x14];
    struct Timer timer;
};

extern struct Clock g_10731D00;
extern void sub_1B6E8(struct Object *);

void sub_1A4C8(struct Object *p0)
{
    struct Owner *o = p0->f_10;

    if (o->f_5c8 == 0) {
        o->f_864 = 0;
        return;
    }
    sub_1B6E8(p0);
    {
        struct Timer *t = &p0->timer;
        t->state = 0;
        t->flag = 1;
        t->time = g_10731D00.f_b4;
    }
}
