/*
 * Target   : EU (BCES00052)
 * Address  : 0x00016FC0
 * Extent   : 0x00016FC0 .. 0x00017114 (340 bytes, 85 instructions)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * Callee   : `sub_16DC8`, at 0x00016DC8 (disc)
 * Callee   : `sub_12B60`, at 0x00012B60 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "state.h"

extern unsigned char sub_11330(Node *);
extern void sub_16DC8(State *) LOCAL;
extern float sub_12B60(Node *);

static inline Vec subtract(const Vec *a, const Vec *b)
{
    Vec delta = {a->x - b->x, a->y - b->y, a->z - b->z, a->w - b->w};
    return delta;
}

void sub_16FC0(State *self)
{
    if (sub_11330(self->node)) {
        sub_16DC8(self);
        ++self->count;
    }
    Vec delta = subtract(&self->position, &self->node->position);
    self->owner->table->delta(self->owner, &delta);
    float value = sub_12B60(self->node);
    self->owner->table->update(self->owner, value, &self->position);
}
