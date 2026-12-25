/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E4EF8 (disc)
 * Extent   : 0x000E4EF8 .. 0x000E4FA4 (172 bytes, 43 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "actor_bounds.h"

struct sub_E4EF8_s0 {
    char pad_0[0x10];
    Body *body;
};

void sub_E4EF8(struct sub_E4EF8_s0 *p0)
{
    Body *body = p0->body;
    aim(body, &body->f_598, 1);
}
