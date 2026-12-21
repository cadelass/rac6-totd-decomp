/*
 * Target   : EU (BCES00052)
 * Address  : 0x000BF518
 * Extent   : 0x000BF518 .. 0x000BF5DC (196 bytes, 49 instructions)
 * Callee   : `sub_BBAB8`, at 0x000BBAB8 (disc)
 * Callee   : `sub_BB9A8`, at 0x000BB9A8 (disc)
 * Callee   : `sub_BAE18`, at 0x000BAE18 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890144 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct Vec4 {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct LocalObj {
    char pad[0x2C];
};

struct Obj {
    char pad_00[0x14];
    void *f_14;
    char pad_18[0x110];
    float f_128;
};

extern void sub_BBAB8(struct LocalObj *);
extern void sub_BB9A8(struct LocalObj *, float, int, int, int, float);
extern void sub_BAE18(void *, struct LocalObj *, struct Vec4, void *);

void sub_BF518(struct Obj *p0)
{
    struct LocalObj local;
    struct Vec4 v;
    sub_BBAB8(&local);
    sub_BB9A8(&local, p0->f_128, 2, 0, 0, 0.0f);
    v.x = v.y = v.z = v.w = 0.0f;
    sub_BAE18(p0->f_14, &local, v, 0);
}
