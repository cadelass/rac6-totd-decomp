/*
 * Target   : EU (BCES00052)
 * Address  : 0x000BACE0
 * Extent   : 0x000BACE0 .. 0x000BAD8C (172 bytes, 43 instructions)
 * Callee   : `sub_12190`, at 0x00012190 (disc)
 * Callee   : `sub_14040`, at 0x00014040 (disc)
 * Callee   : `sub_BA8D0`, at 0x000BA8D0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct Vec4 {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct Inner {
    void *f_00;
};

struct Holder {
    int f_00;
    struct Inner *f_04;
};

extern struct Inner *sub_12190(void);
extern int sub_14040(struct Vec4 *, float, struct Holder *);
extern unsigned char sub_BA8D0(void *, struct Vec4, float, char *) __attribute__((visibility("hidden")));

int sub_BACE0(struct Vec4 *p0, float p1, struct Holder *p2, char *p3)
{
    if (p2->f_04 == 0) {
        p2->f_04 = sub_12190();
    }
    if (sub_14040(p0, p1, p2) != 0) {
        return sub_BA8D0(p2->f_04->f_00, *p0, p1, p3);
    }
    return 0;
}
