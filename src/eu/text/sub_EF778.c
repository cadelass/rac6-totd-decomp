/*
 * Target   : EU (BCES00052)
 * Address  : 0x000EF778 (disc)
 * Extent   : 0x000EF778 .. 0x000EF7B4 (60 bytes, 15 instructions)
 * Callee   : `sub_EF300`, at 0x000EF300 (disc)
 * Callee   : `sub_13960`, at 0x00013960 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
struct sub_EF778_s0 {
    char pad_0[4];
    void *f_4;
};

extern void sub_13960(void *);
extern void sub_EF300(unsigned long long) __attribute__((visibility("hidden")));

void sub_EF778(struct sub_EF778_s0 *p0)
{
    sub_EF300((unsigned int)p0);
    sub_13960(p0->f_4);
}
