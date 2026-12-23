#ifndef ROOT_CONTROLS_H
#define ROOT_CONTROLS_H
#include "../text/move.h"
#include "FPU.h"
static inline float distance(const Vec *a, const Vec *b)
{
    float dx = a->x - b->x;
    float dy = a->y - b->y;
    float dz = a->z - b->z;
    return ppu_sqrt(dx * dx + dy * dy + dz * dz);
}
#endif
