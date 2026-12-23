/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CF9A0
 * Extent   : 0x000CF9A0 .. 0x000CFA78 (216 bytes, 54 instructions)
 * Callee   : `sub_12C00`, at 0x00012C00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008904C0, 0x008904C4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "FPU.h"
#include "CF9A0_controls.h"
extern float sub_12C00(unsigned long long, float, _Bool);

float sub_CF9A0(Body *self, struct Target *target, float t, _Bool flag)
{
    if (t < 0.0f) {
        Vec from = vec_lerp(&self->position, target->position, t + 1.0f);
        return distance(&from, target->position) + sub_12C00((unsigned)target, 0.0f, flag);
    }
    return sub_12C00((unsigned)target, t, flag);
}
