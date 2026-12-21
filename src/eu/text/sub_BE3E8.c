/*
 * Target   : EU (BCES00052)
 * Address  : 0x000BE3E8
 * Extent   : 0x000BE3E8 .. 0x000BE470 (136 bytes, 34 instructions)
 * Callee   : `sub_BE268`, at 0x000BE268 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct Vec4 {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct Sub {
    char pad[0x30];
    struct Vec4 f_30;
};

struct Obj {
    char pad_00[0x14];
    struct Sub *f_14;
    char pad_18[0x210];
    char f_228[0x14];
    char f_23C[0x294];
    char f_4D0[0x10];
    char f_4E0[0x30];
    struct Vec4 f_510;
    char pad_520[0x50];
    struct Vec4 f_570;
};

extern void sub_BE268(struct Obj *, void *, void *) __attribute__((visibility("hidden")));

void sub_BE3E8(struct Obj *p0)
{
    sub_BE268(p0, p0->f_228, p0->f_4D0);
    sub_BE268(p0, p0->f_23C, p0->f_4E0);
    p0->f_510 = p0->f_14->f_30;
    p0->f_570 = p0->f_14->f_30;
}
