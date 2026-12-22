/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CFB48
 * Extent   : 0x000CFB48 .. 0x000CFC58 (272 bytes, 68 instructions)
 * Callee   : `sub_12730`, at 0x00012730 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008904C0, 0x008904C4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "move.h"
extern Vec sub_12730(unsigned long long, float, _Bool);

Vec sub_CFB48(Body *self, struct Target *target, float t, _Bool flag)
{
    if (t < 0.0f)
        return vec_lerp(&self->position, target->position, t + 1.0f);
    return sub_12730((unsigned)target, t, flag);
}
