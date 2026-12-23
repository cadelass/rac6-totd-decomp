/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C7890`
 * Address  : 0x000C7890
 * Extent   : 0x000C7890 .. 0x000C7A70 (480 bytes, 120 instructions)
 * Callee   : `sub_11AC0`, at 0x00011AC0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008902FC, 0x00890300, 0x00890304 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "FPU.h"

struct Vec { float x, y, z, w; } __attribute__((aligned(16)));

struct Moby {
    Vec row0, row1, row2, position;
};

/* How far from straight ahead something may be: the cosine of the limit. */
struct Arc {
    char pad_0[16];
    float cosine;
};

extern "C" Vec sub_11AC0(const Vec *, const Vec *);

static inline float dot(const Vec &a, const Vec &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static inline Vec subtract(const Vec &a, const Vec &b)
{
    Vec d = { a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w };
    return d;
}
/* Scales to length one; a vector with no length becomes the x axis. */
static inline void normalize(Vec &v)
{
    float square = dot(v, v);
    float scale = 1.0f / ppu_sqrt(square);
    float valid = ppu_fsub(square, 1.0e-30f);
    v.x = ppu_fsel(valid, v.x * scale, 1.0f);
    v.y = ppu_fsel(valid, v.y * scale, 0.0f);
    v.z = ppu_fsel(valid, v.z * scale, 0.0f);
}

extern "C" bool sub_C7890(const Arc *arc, const Moby *moby, Vec point);
/* Whether a point lies within the arc in front of a model.  The original drops
 * what `sub_11AC0` returns: the direction tested is `d` itself. */
bool sub_C7890(const Arc *arc, const Moby *moby, Vec point)
{
    Vec up, d;
    Vec forward = moby->row2;
    d = subtract(point, moby->position);
    up = moby->row1;
    sub_11AC0(&d, &up);
    normalize(d);
    return dot(d, forward) >= arc->cosine;
}
