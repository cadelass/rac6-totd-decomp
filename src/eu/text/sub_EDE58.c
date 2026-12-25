/*
 * Target   : EU (BCES00052)
 * Address  : 0x000EDE58 (disc)
 * Extent   : 0x000EDE58 .. 0x000EDF18 (192 bytes, 48 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "actor_bounds.h"

struct sub_EDE58_s0 {
    char pad_0[0x10];
    Body *body;
    int f_14;
};

void sub_EDE58(struct sub_EDE58_s0 *p0)
{
    Body *body = p0->body;
    aim(body, &body->f_598, 1);
    p0->f_14 = 0;
}
