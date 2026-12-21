/*
 * Target   : EU (BCES00052)
 * Address  : 0x00018BC0
 * Extent   : 0x00018BC0 .. 0x00018D38 (376 bytes, 94 instructions)
 * Callee   : `sub_119A0`, at 0x000119A0 (disc)
 * Callee   : `sub_14A48`, at 0x00014A48 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888108, 0x00888110, 0x00888114, 0x00888118, 0x0088811C, 0x00888120 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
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
struct Object {
    char pad_0[4];
    char *f_4;
    char pad_8[8];
    struct Owner *f_10;
    char pad_14[0x10];
    float f_24;
};

extern unsigned int g_106755B0;

extern int sub_119A0(char *);
extern int sub_14A48(struct Owner *, int);
extern void sub_11230(struct Actor *, struct Entry *, float, float, float);

void sub_18BC0(struct Object *p0, int p1)
{
    unsigned int x = g_106755B0 * 214013u + 2531011u;

    g_106755B0 = x >> 1;
    p0->f_24 = (float)(x >> 8) * (1.0f / 16777216.0f) * 3.0f + 3.0f;
    switch (p1) {
    case 0: {
        if (sub_119A0(p0->f_4) != 1) {
            struct Owner *o = p0->f_10;
            int idx = sub_14A48(o, 1);
            if (idx != -1)
                sub_11230(o->f_14, &o->f_14->f_54->f_40[idx], 0.0f, 1.0f, 0.25f);
        }
        break;
    }
    case 1: {
        if (sub_119A0(p0->f_4) != 28) {
            struct Owner *o = p0->f_10;
            int idx = sub_14A48(o, 28);
            if (idx == -1) {
                sub_18BC0(p0, 0);
            } else {
                sub_11230(o->f_14, &o->f_14->f_54->f_40[idx], 0.0f, 1.0f, 0.25f);
            }
        }
        break;
    }
    }
}
