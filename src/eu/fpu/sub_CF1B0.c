/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CF1B0
 * Extent   : 0x000CF1B0 .. 0x000CF438 (648 bytes, 162 instructions)
 * Callee   : `sub_12B60`, at 0x00012B60 (disc)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008904A8, 0x008904AC, 0x008904B0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "../text/camera.h"
#include "FPU.h"
static inline float negated_inverse(float h)
{
    return ppu_fsel(ppu_fneg(h), 0.0f, 1.0f / h);
}
extern float sub_12B60(Body *);
extern _Bool sub_11330(Body *);

static inline float dot3v(const Vec *a, Vec b)
{
    return a->x * b.x + a->y * b.y + a->z * b.z;
}

static inline _Bool before_end(Camera *self)
{
    float length = sub_12B60(self->body);
    return self->limit < length;
}

static inline _Bool raised_or_finished(Camera *self)
{
    return self->target->depth > 0.0f || sub_11330(self->body);
}

void sub_CF1B0(Camera *self)
{
    Phase *phase = &self->phase;
    switch (phase->state) {
    case 0:
    {
        float length = sub_12B60(self->body);
        if (self->wait < length)
            set_phase(phase, 1);
    }
        break;
    case 1: {
        Shape *shape = &self->target->shape;
        Vec up = vec_scale(&shape->axis, negated_inverse(shape->height));
        if (dot3v(&shape->normal, up) < 0.0f)
            set_phase(phase, 2);
        break;
    }
    case 2:
        if (raised_or_finished(self))
            set_phase(phase, 3);
        break;
    case 3:
        if (consume_fresh(phase) && self->done)
            self->done(self->done_arg);
        if (sub_11330(self->body)
            || (self->limit > 0.0f && before_end(self)))
            set_phase(phase, 4);
        break;
    }
}
