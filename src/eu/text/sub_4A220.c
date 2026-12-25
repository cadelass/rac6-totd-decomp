/*
 * Target   : EU (BCES00052)
 * Address  : 0x0004A220 (disc)
 * Extent   : 0x0004A220 .. 0x0004A2F0 (208 bytes, 52 instructions)
 * Callee   : `sub_49E58`, at 0x00049E58 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * Global   : `g_101B9EE8`, at 0x101B9EE8 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0088A020, 0x0088A08C, 0x0088A0C0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *
 * While bit 0x80 of the flags is set, advances a timer by the frame step
 * and fires each time it passes the period.  Names and layouts are
 * provisional.
 */

struct Clock {
    char pad_0[0xa4];
    float step;
};
struct Tuning {
    char pad_0[0xcf4];
    float range;
};
struct Self {
    char pad_0[0x4b0];
    float timer;
    char pad_4b4[0x20];
    float period;
    unsigned short flags;
    char pad_4da;
    unsigned char count;
};

extern struct Clock g_10731D00;
extern struct Tuning g_101B9EE8;
extern void sub_49E58(unsigned long long, float, float, int)
    __attribute__((visibility("hidden")));

void sub_4A220(struct Self *self)
{
    if (self->flags & 0x80) {
        self->timer += g_10731D00.step;
        if (self->timer > self->period) {
            sub_49E58((unsigned int)self, 10.0f, g_101B9EE8.range,
                      self->count);
            if (++self->count > 4)
                self->count = 3;
            self->timer -= self->period;
            if (self->timer > self->period)
                self->timer = self->period;
        }
    }
}
