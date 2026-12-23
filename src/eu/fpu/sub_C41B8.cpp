/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C41B8`
 * Address  : 0x000C41B8
 * Extent   : 0x000C41B8 .. 0x000C44A8 (752 bytes, 188 instructions)
 * Callee   : `sub_11AC0`, at 0x00011AC0 (disc)
 * Callee   : `sub_11180`, at 0x00011180 (disc)
 * Callee   : `sub_11F30`, at 0x00011F30 (disc)
 * Callee   : `sub_C3C88`, at 0x000C3C88 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890240, 0x00890248 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * Rolls the four parts of an entry, two on each side, by the way the model
 * has moved since the last call.  The displacement goes through
 * `sub_11AC0` with the model's second axis; its length, signed by the
 * third axis, is the distance.  The angle between the third axis and the
 * last one, signed by the second, times `radius / width`, is taken from
 * the left side and added to the right.  Each side's angle advances by
 * its distance over the radius and goes through `sub_11F30`; the second
 * part of a side turns by the opposite angle.
 *
 * The names of the types and fields are provisional.
 */

#include "FPU.h"

struct Vec { float x, y, z, w; } __attribute__((aligned(16)));

struct Moby {
    Vec row0, row1, row2, position;

    inline Vec up() const { return row1; }
};

struct PartOwner {
    char pad_0[4];
    Moby *moby;
    char pad_8[0x18];
    Vec last_position;
    Vec last_axis;
    float left, right;
    float radius, width;
    unsigned int parts[4];
};

extern "C" Vec sub_11AC0(const Vec *, const Vec *);
extern "C" float sub_11180(float);
extern "C" float sub_11F30(float);
extern "C" __attribute__((visibility("hidden")))
void sub_C3C88(PartOwner *owner, float angle, unsigned int index);

static inline float root(float x)
{
    return ppu_sqrt(x);
}

/* Minus one for zero too. */
static inline float sign(float x)
{
    return ppu_fsel(ppu_fneg(x), -1.0f, 1.0f);
}

static inline float dot(const Vec &a, const Vec &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline Vec cross(const Vec &a, const Vec &b)
{
    Vec r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    r.w = a.w;
    return r;
}

static inline Vec subtract(const Vec &a, const Vec &b)
{
    Vec d = { a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w };
    return d;
}

extern "C"
void sub_C41B8(PartOwner *self)
{
    Vec up, d;
    d = subtract(self->moby->position, self->last_position);
    up = self->moby->up();
    d = sub_11AC0(&d, &up);

    Vec axis = self->moby->row2;
    float distance = root(dot(d, d)) * sign(dot(d, axis));

    float angle = sub_11180(dot(axis, self->last_axis));
    angle *= sign(dot(cross(self->last_axis, axis), self->moby->up()));
    float turn = angle * (self->radius / self->width);

    float left = distance - turn;
    float right = distance + turn;

    self->left = sub_11F30(left * (1.0f / self->radius) + self->left);
    sub_C3C88(self, self->left, self->parts[0]);
    sub_C3C88(self, -self->left, self->parts[2]);

    self->right = sub_11F30(right * (1.0f / self->radius) + self->right);
    sub_C3C88(self, self->right, self->parts[1]);
    sub_C3C88(self, -self->right, self->parts[3]);

    self->last_position = self->moby->position;
    self->last_axis = axis;
}
