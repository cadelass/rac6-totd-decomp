/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D1A48 (disc)
 * Extent   : 0x000D1A48 .. 0x000D1BAC (356 bytes, 89 instructions)
 * Callee   : `sub_11AC0`, at 0x00011AC0 (disc)
 * Callee   : `sub_D2818`, at 0x000D2818 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0089050C, 0x00890518, 0x00890520 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "../text/vec4.h"
#include "FPU.h"
typedef struct { char pad[16]; Vec4 turn; char pad20[16]; Vec4 position; } Node;
typedef struct { void *owner; Node *node; char pad[24]; Vec4 field20, position; } Object;
extern Vec4 sub_11AC0(const Vec4 *, const Vec4 *);
extern void sub_D2818(void *, Vec4 *, Vec4 *, int);

static inline Vec4 subtract(const Vec4 *a, const Vec4 *b)
{
    return (Vec4){a->x-b->x, a->y-b->y, a->z-b->z, a->w-b->w};
}

void sub_D1A48(Object *self)
{
    Vec4 turn, d;
    d = subtract(&self->position, &self->node->position);
    turn = self->node->turn;
    d = sub_11AC0(&d, &turn);
    float square = d.x*d.x + d.y*d.y + d.z*d.z;
    float inverse = 1.0f / ppu_sqrt(square);
    float keep = ppu_fsub(square, 1e-30f);
    d.x = ppu_fsel(keep, d.x * inverse, 1.0f);
    d.y = ppu_fsel(keep, d.y * inverse, 0.0f);
    d.z = ppu_fsel(keep, d.z * inverse, 0.0f);
    sub_D2818(self->owner, &self->field20, &d, 1);
}
