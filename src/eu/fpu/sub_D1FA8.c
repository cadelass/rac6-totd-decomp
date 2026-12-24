/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D1FA8 (disc)
 * Extent   : 0x000D1FA8 .. 0x000D2080 (216 bytes, 54 instructions)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890538, 0x0089053C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "../text/actor.h"
#include "FPU.h"

typedef struct {
    char pad[64];
    Vec direction, pad50, position;
    char gap[400];
    float test;
    char tail[12];
    float speed, rate, minimum;
} Object;

static inline Vec advance(const Vec *a, const Vec *b, float t)
{
    Vec v = {a->x*t+b->x, a->y*t+b->y, a->z*t+b->z, a->w*t+b->w};
    return v;
}

static inline void move(Object *self, float t)
{
    self->position = advance(&self->direction, &self->position, t);
}

void sub_D1FA8(Object *self)
{
    float dt = g_10731D00.step;
    if (self->test < 0.0f) {
        self->speed += dt * self->rate;
        self->speed = ppu_fsel(ppu_fsub(self->speed, self->minimum), self->speed, self->minimum);
    } else {
        self->speed = 0.0f;
    }
    move(self, dt * self->speed);
}
