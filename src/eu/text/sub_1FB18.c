/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001FB18
 * Extent   : 0x0001FB18 .. 0x0001FB94 (124 bytes, 31 instructions)
 * Callee   : `sub_103E0`, at 0x000103E0 (disc)
 * Callee   : `sub_CF980`, at 0x000CF980 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00888390 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct Body {
    char pad_0[0x214];
    float f_214;
    float f_218;
};

struct Owner {
    char pad_0[0xf8];
    unsigned f_f8;
    char pad_fc[0x28c];
    struct Body *f_388;
    char pad_38c[8];
    unsigned char f_394;
};

struct Object {
    char pad_0[0x10];
    struct Owner *f_10;
};

extern void sub_103E0(char *, int);
extern void sub_CF980(char *);

void sub_1FB18(struct Object *p0)
{
    sub_103E0((char *)p0 + 0xa0, 0);
    sub_CF980((char *)p0 + 0x20);
    struct Body *body = p0->f_10->f_388;
    body->f_214 = -40.0f;
    body->f_218 = -40.0f;
    p0->f_10->f_394 = 1;
    p0->f_10->f_f8 |= 6;
}
