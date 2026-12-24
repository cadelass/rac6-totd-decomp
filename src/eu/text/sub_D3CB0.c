/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D3CB0 (disc)
 * Extent   : 0x000D3CB0 .. 0x000D3D8C (220 bytes, 55 instructions)
 * Callee   : `sub_D1FA8`, at 0x000D1FA8 (disc)
 * Callee   : `sub_D1BB0`, at 0x000D1BB0 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890578 (disc)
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
extern void sub_D1BB0(Object *);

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

void sub_D3CB0(Object *self)
{
    self->step = g_10731D00.step;
    update(self);
    sub_D1FA8(self);
    sub_D1BB0(self);
}
