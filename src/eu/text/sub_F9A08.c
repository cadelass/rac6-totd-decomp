/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F9A08 (disc)
 * Extent   : 0x000F9A08 .. 0x000F9AB4 (172 bytes, 43 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "actor_bounds.h"

struct sub_F9A08_s0 {
    char pad_0[0x10];
    Body *body;
};

void sub_F9A08(struct sub_F9A08_s0 *p0)
{
    Body *body = p0->body;
    aim(body, &body->f_580, 0);
}
