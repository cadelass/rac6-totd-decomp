/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001B6E8
 * Extent   : 0x0001B6E8 .. 0x0001B764 (124 bytes, 31 instructions)
 * Callee   : `sub_D0B28`, at 0x000D0B28 (disc)
 * Callee   : `sub_1B3F8`, at 0x0001B3F8 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888208, 0x00888220, 0x00888224, 0x00888228, 0x0088822C, 0x00888230 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct sub_1B6E8_s0;
struct sub_1B6E8_s1;
struct sub_1B6E8_s0 {
    char pad_0[0x550];
    char *f_550;
};
struct sub_1B6E8_s1 {
    char pad_0[0x10];
    struct sub_1B6E8_s0 *f_10;
    char pad_14[0xB0 - 0x14];
    float f_b0;
};
struct sub_1B6E8_s2 {
    float f_0;
    float f_4;
    float f_8;
};

extern void sub_D0B28(char *, char *, float, float, float);
extern void sub_1B3F8(struct sub_1B6E8_s1 *) __attribute__((visibility("hidden")));

void sub_1B6E8(struct sub_1B6E8_s1 *p0)
{
    p0->f_b0 = 2.0f;
    struct sub_1B6E8_s2 *q0 = (struct sub_1B6E8_s2 *)((p0->f_10)->f_550 + 0x1C4);
    q0->f_0 = 7.0f;
    q0->f_4 = 7.0f;
    q0->f_8 = 3.5f;
    sub_D0B28((char *)p0 + 0x60, (p0->f_10)->f_550, 0.0f, 1.0f, 0.05f);
    sub_1B3F8(p0);
}
