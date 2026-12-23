/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CF618
 * Extent   : 0x000CF618 .. 0x000CF710 (248 bytes, 62 instructions)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008904AC, 0x008904B0, 0x008904B8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "../text/camera.h"
#include "FPU.h"

static inline float negated_inverse(float h)
{ return ppu_fsel(ppu_fneg(h), 0.0f, 1.0f / h); }

static inline float dot3v(const Vec *a, Vec b)
{
    return a->x * b.x + a->y * b.y + a->z * b.z;
}

float sub_CF618(Camera *self, float height)
{
    Target *target = self->target;
    Shape *shape = &target->shape;
    Vec up = vec_scale(&shape->axis, negated_inverse(shape->height));
    float along = -dot3v(&shape->normal, up);
    float g = -target->a;
    float square = along * along + 2.0f * g * height;
    if (square < 0.0f)
        return -1.0f;
    return (ppu_sqrt(square) - along) / g;
}
