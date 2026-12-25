/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E4AD8 (disc)
 * Extent   : 0x000E4AD8 .. 0x000E4BB4 (220 bytes, 55 instructions)
 * Callee   : `sub_E4658`, at 0x000E4658 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "actor_bounds.h"

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Position;

struct sub_E4AD8_moby {
    char pad_0[0x30];
    Position position;
};

struct sub_E4AD8_s0 {
    char pad_0[4];
    struct sub_E4AD8_moby *moby;
    char pad_8[8];
    Body *body;
    char pad_14[0x10];
    unsigned char f_24;
    char pad_25[0xB];
    Position position;
};

extern void sub_E4658(unsigned long long) __attribute__((visibility("hidden")));

void sub_E4AD8(struct sub_E4AD8_s0 *p0)
{
    Body *body = p0->body;
    aim(body, &body->f_580, 0);
    p0->position = p0->moby->position;
    p0->f_24 = 1;
    sub_E4658((unsigned int)p0);
}
