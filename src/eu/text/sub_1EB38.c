/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001EB38
 * Extent   : 0x0001EB38 .. 0x0001EC28 (240 bytes, 60 instructions)
 * Callee   : `sub_12B60`, at 0x00012B60 (disc)
 * Callee   : `sub_11E20`, at 0x00011E20 (disc)
 * Callee   : `sub_13DA0`, at 0x00013DA0 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888334, 0x00888338, 0x0088833C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct sub_1EB38_global {
    char pad_0[0xB4];
    float f_b4;
};

struct sub_1EB38_timer {
    int state;
    float time;
    _Bool active;
};

struct sub_1EB38_obj {
    char pad_0[4];
    void *f_4;
    char pad_8[0xC];
    struct sub_1EB38_timer timer;
    void *owner;
};

extern struct sub_1EB38_global g_10731D00[];

extern float sub_12B60(void *);
extern void sub_11E20(void *);
extern void sub_13DA0(void *);

void sub_1EB38(struct sub_1EB38_obj *p0)
{
    struct sub_1EB38_timer *timer = &p0->timer;
    switch (timer->state) {
    case 0:
        if (sub_12B60(p0->f_4) > 29.0f) {
            sub_11E20(p0->owner);
            timer->state = 1;
            timer->active = 1;
            timer->time = g_10731D00->f_b4;
        }
        break;
    case 1:
        if (sub_12B60(p0->f_4) > 55.0f) {
            sub_13DA0(p0->owner);
            timer->state = 2;
            timer->active = 1;
            timer->time = g_10731D00->f_b4;
        }
        break;
    }
}
