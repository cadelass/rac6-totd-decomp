/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CFD10
 * Extent   : 0x000CFD10 .. 0x000CFE30 (288 bytes, 72 instructions)
 * Callee   : `sub_12800`, at 0x00012800 (disc)
 * Callee   : `sub_CFB48`, at 0x000CFB48 (disc)
 * Callee   : `sub_CFC58`, at 0x000CFC58 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "move.h"
extern float sub_12800(unsigned long long, float, float, _Bool, _Bool);
extern float sub_CFC58(unsigned long long, unsigned long long, float, float, _Bool) LOCAL;
extern Vec sub_CFB48(unsigned long long, unsigned long long, float, _Bool) LOCAL;

Vec sub_CFD10(Seeker *self, struct Target *target, float speed, float range, _Bool flag)
{
    float reach = range * self->rate;
    float t = self->lead
        ? sub_12800((unsigned)target, speed, reach, flag, 0)
        : sub_CFC58((unsigned)self, (unsigned)target, speed, reach, flag);
    Vec aim = sub_CFB48((unsigned)self, (unsigned)target, t, flag);
    return vec_sub(&aim, &self->body->position);
}
