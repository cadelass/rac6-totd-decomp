/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CFE30
 * Extent   : 0x000CFE30 .. 0x000CFE8C (92 bytes, 23 instructions)
 * Callee   : `sub_CFD10`, at 0x000CFD10 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "move.h"
extern Vec sub_CFD10(unsigned long long, struct Target *, float, float, _Bool) LOCAL;

Vec sub_CFE30(Seeker *self, float range)
{
    return sub_CFD10((unsigned)self, self->target, self->time, range, self->fixed);
}
