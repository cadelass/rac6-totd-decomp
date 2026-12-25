/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F0468 (disc)
 * Extent   : 0x000F0468 .. 0x000F059C (308 bytes, 77 instructions)
 * Callee   : `sub_F00E8`, at 0x000F00E8 (disc)
 * Callee   : `sub_EFD20`, at 0x000EFD20 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890CEC, 0x00890CF0, 0x00890D10, 0x00890D14 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "actor_bounds.h"

struct sub_F0468_s0 {
    char pad_0[0x10];
    Body *body;
    char pad_14[0x20 - 0x14];
    float delay;
    char pad_24[4];
    float elapsed;
    _Bool done;
};

extern unsigned int g_106755B0;
extern void sub_F00E8(unsigned long long) __attribute__((visibility("hidden")));
extern void sub_EFD20(unsigned long long) __attribute__((visibility("hidden")));

static inline unsigned int next_random(void)
{
    unsigned int v = g_106755B0 * 214013u + 2531011u;
    g_106755B0 = v >> 1;
    return v;
}

static inline float random_between(float low, float high)
{
    float unit = (next_random() >> 8) * (1.f / 16777216.f);
    return unit * (high - low) + low;
}

void sub_F0468(struct sub_F0468_s0 *p0)
{
    Body *body = p0->body;
    aim(body, &body->f_580, 0);
    p0->delay = random_between(6.0f, 22.0f);
    p0->elapsed = 0.0f;
    p0->done = 0;
    sub_F00E8((unsigned int)p0);
    sub_EFD20((unsigned int)p0);
}
