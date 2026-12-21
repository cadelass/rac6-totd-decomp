/*
 * Target   : EU (BCES00052)
 * Address  : 0x00019230
 * Extent   : 0x00019230 .. 0x0001928C (92 bytes, 23 instructions)
 * Callee   : `sub_157C8`, at 0x000157C8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct Body {
    char pad_0[0x214];
    float f_214;
    float f_218;
};
struct Owner {
    char pad_0[0xf8];
    unsigned int f_f8;
    char pad_fc[0x388 - 0xfc];
    struct Body *f_388;
};
struct Object {
    char pad_0[0x10];
    struct Owner *f_10;
    char pad_14[0x7c - 0x14];
    float f_7c;
    float f_80;
};

extern void sub_157C8(char *);

void sub_19230(struct Object *p0)
{
    sub_157C8((char *)p0);
    {
        float b = p0->f_7c;
        float a = p0->f_80;
        struct Body *body = p0->f_10->f_388;
        body->f_214 = b;
        body->f_218 = a;
    }
    p0->f_10->f_f8 |= 6;
}
