/*
 * Target   : EU (BCES00052)
 * Address  : 0x000FB450 (disc)
 * Extent   : 0x000FB450 .. 0x000FB4E8 (152 bytes, 38 instructions)
 * Callee   : `sub_FB248`, at 0x000FB248 (disc)
 * Callee   : `sub_FB108`, at 0x000FB108 (disc)
 * Callee   : `sub_FB050`, at 0x000FB050 (disc)
 * Callee   : `sub_FB398`, at 0x000FB398 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
struct sub_FB450_s0 {
    char pad_0[0x14];
    int state;
};

extern _Bool sub_FB248(unsigned long long) __attribute__((visibility("hidden")));
extern _Bool sub_FB108(unsigned long long) __attribute__((visibility("hidden")));
extern _Bool sub_FB050(unsigned long long) __attribute__((visibility("hidden")));
extern _Bool sub_FB398(unsigned long long) __attribute__((visibility("hidden")));

int sub_FB450(struct sub_FB450_s0 *p0)
{
    int done = 0;
    if (p0->state != 2) {
        if (sub_FB248((unsigned int)p0))
            done = 1;
        else if (sub_FB108((unsigned int)p0))
            done = 1;
        else if (sub_FB050((unsigned int)p0))
            done = 1;
        else
            done = sub_FB398((unsigned int)p0);
    }
    return done;
}
