/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001A128
 * Extent   : 0x0001A128 .. 0x0001A1B8 (144 bytes, 36 instructions)
 * Callee   : `sub_14A48`, at 0x00014A48 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888170, 0x00888174, 0x00888178 (disc)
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
    char pad_18[0xf8 - 0x18];
    unsigned int f_f8;
};
struct Object {
    char pad_0[0x10];
    struct Owner *f_10;
};

extern int sub_14A48(struct Owner *, int);
extern void sub_11230(struct Actor *, struct Entry *, float, float, float);

void sub_1A128(struct Object *p0)
{
    struct Owner *o = p0->f_10;
    int idx = sub_14A48(o, 90);

    if (idx != -1)
        sub_11230(o->f_14, &o->f_14->f_54->f_40[idx], 0.0f, 1.0f, 0.05f);
    p0->f_10->f_f8 &= ~6u;
}
