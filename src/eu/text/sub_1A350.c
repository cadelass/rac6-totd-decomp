/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001A350
 * Extent   : 0x0001A350 .. 0x0001A400 (176 bytes, 44 instructions)
 * Callee   : `sub_D1D50`, at 0x000D1D50 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888190, 0x00888194 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct Sub {
    char pad_0[0x214];
    float f_214;
    float f_218;
};
struct Owner {
    char pad_0[0x620];
    struct Sub f_620;
    char pad_83c[0x864 - 0x83c];
    unsigned char f_864;
};
struct Object {
    char pad_0[0x10];
    struct Owner *f_10;
    char pad_14[4];
    float f_18;
};

extern unsigned char sub_D1D50(struct Sub *);

unsigned int sub_1A350(struct Object *p0)
{
    struct Owner *o = p0->f_10;
    unsigned int r = 0;

    if (o->f_864 == 110 || !sub_D1D50(&o->f_620)) {
        struct Sub *s = &p0->f_10->f_620;
        s->f_214 = 0.0f;
        s->f_218 = 0.0f;
        r = 110;
    } else {
        float v = p0->f_18;
        struct Sub *s = &p0->f_10->f_620;
        s->f_214 = v * -25.0f;
        s->f_218 = v * -50.0f;
    }
    return r;
}
