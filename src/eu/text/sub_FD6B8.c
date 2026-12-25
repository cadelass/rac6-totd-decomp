/*
 * Target   : EU (BCES00052)
 * Address  : 0x000FD6B8 (disc)
 * Extent   : 0x000FD6B8 .. 0x000FD6F8 (64 bytes, 16 instructions)
 * Callee   : `sub_FD320`, at 0x000FD320 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
struct sub_FD6B8_s0 {
    char pad_0[0x14];
    int f_14;
    char pad_18[8];
    int f_20;
};

extern void sub_FD320(unsigned long long) __attribute__((visibility("hidden")));

void sub_FD6B8(struct sub_FD6B8_s0 *p0)
{
    p0->f_14 = 1;
    sub_FD320((unsigned int)p0);
    p0->f_20 = 0;
}
