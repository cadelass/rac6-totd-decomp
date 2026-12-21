/*
 * Target   : EU (BCES00052)
 * Address  : 0x00018AB8
 * Extent   : 0x00018AB8 .. 0x00018B04 (76 bytes, 19 instructions)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888108, 0x0088810C (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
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
struct Body {
    char pad_0[0x1d0];
    float f_1d0;
};
struct Owner {
    char pad_0[0x388];
    struct Body *f_388;
    int f_38c;
};
struct Object {
    char pad_0[0x10];
    struct Owner *f_10;
    struct Timer timer;
    int f_20;
    float f_24;
};

extern struct Clock g_10731D00;

void sub_18AB8(struct Object *p0)
{
    struct Timer *t = &p0->timer;

    p0->f_24 = 1.0f;
    p0->f_20 = p0->f_10->f_38c;
    t->state = 0;
    t->flag = 1;
    t->time = g_10731D00.f_b4;
    p0->f_10->f_388->f_1d0 = 0.0f;
}