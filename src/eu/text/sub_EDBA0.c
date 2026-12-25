/*
 * Target   : EU (BCES00052)
 * Address  : 0x000EDBA0 (disc)
 * Extent   : 0x000EDBA0 .. 0x000EDC74 (212 bytes, 53 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "actor_bounds.h"

struct sub_EDBA0_s0 {
    char pad_0[0x10];
    Body *body;
    char pad_14[0xAC - 0x14];
    AimTarget *target;
};

void sub_EDBA0(struct sub_EDBA0_s0 *p0)
{
    p0->body->target = p0->target;
    Body *body = p0->body;
    aim(body, &body->f_598, 1);
    p0->body->f_80f = 1;
}
