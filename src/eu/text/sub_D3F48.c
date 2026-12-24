/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D3F48 (disc)
 * Extent   : 0x000D3F48 .. 0x000D4010 (200 bytes, 50 instructions)
 * Callee   : `sub_D1FA8`, at 0x000D1FA8 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890584 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "actor.h"

typedef struct {
    char pad[64];
    Vec a, b, c;
    char gap[176];
    Vec delta, pad130, copy;
    char tail[24];
    float step;
} Object;
extern void sub_D1FA8(Object *);

static inline Vec subtract(const Vec *a, const Vec *b)
{
    Vec delta = { a->x-b->x, a->y-b->y, a->z-b->z, a->w-b->w };
    return delta;
}

static inline void update(Object *self)
{
    self->copy = self->a;
    self->delta = subtract(&self->c, &self->b);
}

void sub_D3F48(Object *self)
{
    self->step = g_10731D00.step;
    update(self);
    sub_D1FA8(self);
}
