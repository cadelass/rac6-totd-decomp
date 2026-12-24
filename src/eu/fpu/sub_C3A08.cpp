/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C3A08`
 * Address  : 0x000C3A08
 * Extent   : 0x000C3A08 .. 0x000C3C2C (548 bytes, 137 instructions)
 * Callee   : `sub_11180`, at 0x00011180 (disc)
 * Callee   : `sub_C35A8`, at 0x000C35A8 (disc)
 * Callee   : `sub_C37D0`, at 0x000C37D0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0089021C, 0x00890238 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * Advance two clips by the signed distance travelled, corrected for
 * turning. Each side's effect receives the same advance as its clip.
 * Names are descriptive. The entry address is the EU address.
 */

#include "../text/moby.h"
#include "FPU.h"

struct ClipMotion {
    char pad_0[4];
    Moby *moby;
    char pad_8[0x18];
    Vec last_position, last_axis;
    unsigned first, second;
    float turn_scale;
};

extern "C" float sub_11180(float);
extern "C" LOCAL void sub_C35A8(ClipMotion *, float, unsigned);
extern "C" LOCAL void sub_C37D0(ClipMotion *, float, unsigned char);

static inline float root(float x)
{
    return ppu_sqrt(x);
}

static inline float sign(float x)
{
    return ppu_fsel(ppu_fneg(x), -1.0f, 1.0f);
}

static inline float dot(const Vec &a, const Vec &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline Vec subtract(const Vec &a, const Vec &b)
{
    Vec d = { a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w };
    return d;
}

static inline Vec cross(const Vec &a, const Vec &b)
{
    Vec c = { a.y * b.z - a.z * b.y,
              a.z * b.x - a.x * b.z,
              a.x * b.y - a.y * b.x, a.w };
    return c;
}

extern "C"
void sub_C3A08(ClipMotion *self)
{
    Vec d = subtract(self->moby->transform.row3, self->last_position);
    Vec axis = self->moby->transform.row2;
    float distance = root(dot(d, d)) * sign(dot(d, axis));
    float angle = sub_11180(dot(axis, self->last_axis));
    angle *= sign(dot(cross(self->last_axis, axis), self->moby->axis1()));
    float turn = angle * self->turn_scale;
    float left = distance - turn;
    float right = distance + turn;

    sub_C35A8(self, left, self->first);
    sub_C35A8(self, right, self->second);
    sub_C37D0(self, left, 1);
    sub_C37D0(self, right, 0);

    self->last_position = self->moby->transform.row3;
    self->last_axis = axis;
}
