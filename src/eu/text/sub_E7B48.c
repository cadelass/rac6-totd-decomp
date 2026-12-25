/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E7B48 (disc)
 * Extent   : 0x000E7B48 .. 0x000E7BD0 (136 bytes, 34 instructions)
 * Callee   : `sub_C25B0`, at 0x000C25B0 (disc)
 * Callee   : `sub_C2660`, at 0x000C2660 (disc)
 * Callee   : `sub_E7888`, at 0x000E7888 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
struct sub_E7B48_s0 {
    char pad_0[0x10];
    void *f_10;
};

extern int sub_C25B0(void *);
extern int sub_C2660(void *);
extern int sub_E7888(unsigned long long) __attribute__((visibility("hidden")));

int sub_E7B48(struct sub_E7B48_s0 *p0)
{
    unsigned char r0 = sub_C25B0(p0->f_10);
    if (r0 != 0) {
        return 1;
    } else {
        unsigned char r1 = sub_C2660(p0->f_10);
        if (r1 == 0) {
            unsigned char r2 = sub_E7888((unsigned int)p0);
            return (unsigned char)r2;
        } else {
            return 1;
        }
    }
}
