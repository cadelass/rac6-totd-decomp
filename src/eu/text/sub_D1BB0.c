/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D1BB0 (disc)
 * Extent   : 0x000D1BB0 .. 0x000D1C10 (96 bytes, 24 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "move.h"

typedef struct {
    char pad[96];
    Vec position;
    char pad70[272];
    Vec delta;
    char pad190[48];
    _Bool enabled;
} Actor;

static inline void add(Vec *a, const Vec *b)
{
    a->x += b->x;
    a->y += b->y;
    a->z += b->z;
    a->w += b->w;
}

void sub_D1BB0(Actor *a)
{
    if (a->enabled)
        add(&a->position, &a->delta);
}
