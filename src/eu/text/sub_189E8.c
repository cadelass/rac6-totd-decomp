/*
 * Target   : EU (BCES00052)
 * Address  : 0x000189E8
 * Extent   : 0x000189E8 .. 0x00018AB8 (208 bytes, 52 instructions)
 * Callee   : `sub_14000`, at 0x00014000 (disc)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * Global   : `g_10731DA0`, at 0x10731DA0 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888104, 0x00888108, 0x0088810C (disc)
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
    char pad_0[0x38c];
    int f_38c;
};
struct Object {
    char pad_0[4];
    char *f_4;
    char pad_8[8];
    struct Owner *f_10;
    struct Timer timer;
    char pad_20[4];
    float f_24;
};

extern char g_10731DA0[];
extern struct Clock g_10731D00;

extern unsigned char sub_14000(char *, float *, float);
extern unsigned char sub_11330(char *);

void sub_189E8(struct Object *p0)
{
    struct Timer *t = &p0->timer;

    switch (t->state) {
    case 0: {
        int mode = p0->f_10->f_38c;
        if (mode == 1) {
            if (sub_14000(g_10731DA0, &p0->f_24, 1.0f)) {
                t->state = mode;
                t->flag = mode;
                t->time = g_10731D00.f_b4;
            }
        }
        break;
    }
    case 1:
        if (sub_11330(p0->f_4)) {
            t->flag = 1;
            t->state = 0;
            t->time = g_10731D00.f_b4;
        }
        break;
    }
}