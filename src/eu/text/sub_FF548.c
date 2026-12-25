/*
 * Target   : EU (BCES00052)
 * Address  : 0x000FF548 (disc)
 * Extent   : 0x000FF548 .. 0x000FF588 (64 bytes, 16 instructions)
 * Callee   : `sub_FF148`, at 0x000FF148 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
struct sub_FF548_s0 {
    char pad_0[0x14];
    unsigned char f_14;
    unsigned char f_15;
};

extern void sub_FF148(unsigned long long) __attribute__((visibility("hidden")));

void sub_FF548(struct sub_FF548_s0 *p0)
{
    sub_FF148((unsigned int)p0);
    p0->f_14 = 0;
    p0->f_15 = 1;
}
