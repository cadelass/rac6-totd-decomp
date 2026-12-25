/*
 * Target   : EU (BCES00052)
 * Address  : 0x000EEEB0 (disc)
 * Extent   : 0x000EEEB0 .. 0x000EF2B8 (1032 bytes, 258 instructions)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890C9C, 0x00890CA0, 0x00890CA4, 0x00890CA8, 0x00890CAC, 0x00890CB0, 0x00890CB4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "../text/clip_break.h"
#include "FPU.h"

typedef struct {
    char pad[4];
    Entry *entry;
    char pad8[8];
    Unit *unit;
    float spin;
} Action;

extern void sub_11230(Entry *, Clip *, float, float, float);

static inline float random_unit(void)
{
    return (next_random() >> 7) * (1.f / 16777216.f);
}

static inline float random_direction(void)
{
    return (float)((next_random() >> 15 & 1) * 2) - 1.0f;
}

static inline float sign_of(float x)
{
    return ppu_fsel(ppu_fneg(x), -1.0f, 1.0f);
}

static inline float random_signed(float low, float high)
{
    float x = (random_unit() - 0.5f) * 2.0f;
    float sign = sign_of(x);
    return sign * (x * sign * (high - low) + low);
}

void sub_EEEB0(Action *a)
{
    Unit *u = a->unit;
    Word i = pick_clip(u, 10, u->f5b4);
    sub_11230(a->entry, &a->entry->model->clips[i], 0.0f, 1.0f, 0.2f);
    a->spin = random_signed(0.0f, 0.0f) * random_direction();
}
