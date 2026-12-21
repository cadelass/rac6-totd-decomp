/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001F9D8
 * Extent   : 0x0001F9D8 .. 0x0001FB18 (320 bytes, 80 instructions)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * Callee   : `sub_CFB18`, at 0x000CFB18 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888370, 0x00888388, 0x0088838C (disc)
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
    char pad_0[0x200];
    float f_200;
};

struct Owner {
    char pad_0[0x388];
    struct Body *f_388;
};

struct Object {
    char pad_0[4];
    void *f_4;
    char pad_8[8];
    struct Owner *f_10;
    char pad_14[0x90];
    struct Timer timer;
};

extern struct Clock g_10731D00;

extern unsigned char sub_11330(void *);
extern unsigned char sub_CFB18(char *);

static inline void change(struct Timer *t, int state)
{
    t->state = state;
    t->flag = 1;
    t->time = g_10731D00.f_b4;
}

void sub_1F9D8(struct Object *p0)
{
    struct Timer *t = &p0->timer;

    switch (t->state) {
    case 0:
        change(t, 1);
        break;
    case 1:
        if (sub_11330(p0->f_4))
            change(t, 2);
        break;
    case 2:
        if (sub_CFB18((char *)p0 + 0x20))
            change(t, 3);
        break;
    case 3:
        if (p0->f_10->f_388->f_200 > 0.0f)
            change(t, 4);
        break;
    case 4:
        if (sub_11330(p0->f_4))
            change(t, 5);
        break;
    }
}
