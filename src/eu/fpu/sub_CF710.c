/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CF710
 * Extent   : 0x000CF710 .. 0x000CF980 (624 bytes, 156 instructions)
 * Callee   : `sub_123A0`, at 0x000123A0 (disc)
 * Callee   : `sub_CF618`, at 0x000CF618 (disc)
 * Callee   : `sub_120F0`, at 0x000120F0 (disc)
 * Callee   : `sub_13200`, at 0x00013200 (disc)
 * Callee   : `sub_11250`, at 0x00011250 (disc)
 * Callee   : `sub_CC7F0`, at 0x000CC7F0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008904AC, 0x008904B0, 0x008904BC (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "FPU.h"
#include "../text/camera.h"


static inline float negated_inverse(float h)
{
    return ppu_fsel(ppu_fneg(h), 0.0f, 1.0f / h);
}
extern int sub_123A0(Body *);
extern float sub_CF618(unsigned long long, float) LOCAL;
extern int sub_120F0(unsigned long long);
extern unsigned short *sub_13200(unsigned long long);
extern float sub_11250(Body *, unsigned, float, float);
extern void sub_CC7F0(unsigned long long);

static inline float dot3v(const Vec *a, Vec b)
{
    return a->x * b.x + a->y * b.y + a->z * b.z;
}

static inline void set_frame(Camera *self, float frame)
{
    self->frame = frame;
    sub_CC7F0((unsigned)self);
}

void sub_CF710(Camera *self)
{
    int actor = sub_123A0(self->body);
    switch (self->phase.state) {
    case 0:
    case 3:
    case 4:
        set_frame(self, 1.0f);
        break;
    case 1: {
        Target *target = self->target;
        Shape *shape = &target->shape;
        float gravity = -target->a;
        Vec up = vec_scale(&shape->axis, negated_inverse(shape->height));
        float time = dot3v(&shape->normal, up) / gravity;
        set_frame(self, sub_11250(self->body, self->voice, time, self->speed_in));
        break;
    }
    case 2: {
        float time = sub_CF618((unsigned)self, self->target->shape.blend);
        if (time < 0.0f) {
            set_frame(self, 1.0f);
        } else {
            unsigned voice = *sub_13200((unsigned)sub_120F0((unsigned)actor));
            set_frame(self, sub_11250(self->body, voice, time, self->speed_out));
        }
        break;
    }
    }
}
