/*
 * Target   : EU (BCES00052)
 * Address  : 0x000178E0
 * Extent   : 0x000178E0 .. 0x0001796C (140 bytes, 35 instructions)
 * Callee   : `sub_17828`, at 0x00017828 (disc)
 * Callee   : `sub_14A48`, at 0x00014A48 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888070, 0x00888074, 0x00888078 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct sub_178E0_self {
    char pad_0[0x10];
    char *f_10;
    char pad_14[0xC];
    unsigned int f_20;
};

__attribute__((visibility("hidden"), pure))
extern unsigned int *sub_17828(struct sub_178E0_self *);
extern int sub_14A48(char *, int);
extern void sub_11230(char *, char *, float, float, float);

void sub_178E0(struct sub_178E0_self *p0)
{
    unsigned int *p = sub_17828(p0);
    p0->f_20 = *p;
    char *v0 = p0->f_10;
    int r0 = sub_14A48(v0, 66);
    if (r0 != -1) {
        char *v1 = *(char *const *)(v0 + 0x14);
        char *v2 = *(char *const *)(v1 + 0x54);
        sub_11230(v1,
                  (char *)((r0 << 5) + *(const unsigned int *)(v2 + 0x40)),
                  0.0f,
                  1.0f,
                  0.25f);
    }
}
