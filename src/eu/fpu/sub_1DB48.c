/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001DB48 (disc)
 * Extent   : 0x0001DB48 .. 0x0001DBC8 (128 bytes, 32 instructions)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008882C4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

#include "FPU.h"

struct sub_1DB48_pos {
    float x;
    float y;
    float z;
};

struct sub_1DB48_moby {
    char pad_0[0x30];
    struct sub_1DB48_pos pos;
};

struct sub_1DB48_target {
    char pad_0[0x14];
    struct sub_1DB48_moby *moby;
    char pad_18[4];
    unsigned char active;
};

struct sub_1DB48_actor {
    char pad_0[0x14];
    struct sub_1DB48_moby *moby;
    char pad_18[0x5AC];
    struct sub_1DB48_target *target;
    char pad_5c8[0x294];
    float radius;
};

unsigned long long sub_1DB48(const struct sub_1DB48_actor *p0, float p1)
{
    const struct sub_1DB48_target *target;
    float dist;

    p1 += p0->radius;
    target = p0->target;
    dist = p1 + 1.0f;
    if (target != 0 && target->active != 0) {
        const struct sub_1DB48_moby *moby = target->moby;
        if (moby != 0) {
            const struct sub_1DB48_pos *a = &moby->pos;
            const struct sub_1DB48_pos *b = &p0->moby->pos;
            float dz = a->z - b->z;
            float dx = a->x - b->x;
            dist = ppu_sqrt(dx * dx + dz * dz);
        }
    }
    return dist < p1;
}
