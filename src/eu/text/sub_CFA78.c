/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CFA78
 * Extent   : 0x000CFA78 .. 0x000CFB18 (160 bytes, 40 instructions)
 * Callee   : `sub_CF9A0`, at 0x000CF9A0 (disc)
 * Callee   : `sub_10850`, at 0x00010850 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
typedef struct {
    char pad0[64];
    struct Target *target;
    char pad44[28];
    float time;
    char pad64[13];
    _Bool fixed, lead;
} Seeker;

extern float sub_CF9A0(unsigned long long, struct Target *, float, _Bool) __attribute__((visibility("hidden")));
extern _Bool sub_10850(struct Target *, float, float);

int sub_CFA78(Seeker *self, float range)
{
    if (self->fixed)
        return 0;
    if (self->lead)
        return sub_10850(self->target, self->time, range);
    return sub_CF9A0((unsigned)self, self->target, self->time, 0) < range;
}
