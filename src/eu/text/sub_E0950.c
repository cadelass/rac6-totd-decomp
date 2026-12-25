/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E0950 (disc)
 * Extent   : 0x000E0950 .. 0x000E09FC (172 bytes, 43 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "actor_bounds.h"

struct sub_E0950_s0 {
    char pad_0[0x10];
    Body *body;
};

void sub_E0950(struct sub_E0950_s0 *p0)
{
    Body *body = p0->body;
    aim(body, &body->f_598, 1);
}
