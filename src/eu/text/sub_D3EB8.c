/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D3EB8 (disc)
 * Extent   : 0x000D3EB8 .. 0x000D3F44 (140 bytes, 35 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "move.h"

typedef struct {
    char pad[64];
    Vec direction;
    char pad50[192];
    Body *body;
    char pad114[284];
    float scale;
} Actor;

static inline Vec scale(const Vec *v, float s)
{
    Vec r = { s * v->x, s * v->y, s * v->z, s * v->w };
    return r;
}

Vec sub_D3EB8(Actor *a)
{
    Vec p = a->body->position;
    Vec offset = scale(&a->direction, a->scale);
    return vec_sub(&p, &offset);
}
