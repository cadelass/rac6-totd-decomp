/*
 * Target   : EU (BCES00052)
 * Address  : 0x00017C80
 * Extent   : 0x00017C80 .. 0x00017D10 (144 bytes, 36 instructions)
 * Callee   : `sub_14A48`, at 0x00014A48 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888090, 0x00888094, 0x00888098 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct sub_17C80_owner {
    char pad_0[0x14];
    char *f_14;
    char pad_18[0xE0];
    unsigned int f_f8;
};

struct sub_17C80_self {
    char pad_0[0x10];
    struct sub_17C80_owner *f_10;
};

extern int sub_14A48(struct sub_17C80_owner *, int);
extern void sub_11230(char *, char *, float, float, float);

void sub_17C80(struct sub_17C80_self *p0)
{
    struct sub_17C80_owner *v0 = p0->f_10;
    int r0 = sub_14A48(v0, 12);
    if (r0 != -1) {
        char *v1 = v0->f_14;
        char *v2 = *(char *const *)(v1 + 0x54);
        sub_11230(v1,
                  (char *)((r0 << 5) + *(const unsigned int *)(v2 + 0x40)),
                  0.0f,
                  1.0f,
                  0.25f);
    }
    p0->f_10->f_f8 &= ~2u;
}
