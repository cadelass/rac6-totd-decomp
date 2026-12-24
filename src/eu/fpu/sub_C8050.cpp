/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C8050`
 * Address  : 0x000C8050
 * Extent   : 0x000C8050 .. 0x000C80F4 (164 bytes, 41 instructions)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890324, 0x00890328, 0x0089032C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "FPU.h"
#include "../text/mover.h"

/* Normalize xyz only. The w difference keeps its original magnitude. */
static inline void normalize(Vec &v)
{
    float square = v.x * v.x + v.y * v.y + v.z * v.z;
    float scale = 1.0f / ppu_sqrt(square);
    float valid = ppu_fsub(square, 1.0e-30f);
    v.x = ppu_fsel(valid, v.x * scale, 1.0f);
    v.y = ppu_fsel(valid, v.y * scale, 0.0f);
    v.z = ppu_fsel(valid, v.z * scale, 0.0f);
}

static inline Vec scaled(const Vec &v, float amount)
{
    Vec s = { v.x * amount, v.y * amount, v.z * amount, v.w * amount };
    return s;
}

extern "C" void sub_C8050(Mover *p);
void sub_C8050(Mover *p)
{
    Vec &pos = p->pos;
    Vec &from = p->from;
    Vec d = { pos.x - from.x, pos.y - from.y,
              pos.z - from.z, pos.w - from.w };
    normalize(d);
    add(from, scaled(d, p->weight));
}
