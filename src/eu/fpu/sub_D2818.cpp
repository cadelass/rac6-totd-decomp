/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_D2818`
 * Address  : 0x000D2818 (disc)
 * Extent   : 0x000D2818 .. 0x000D2ABC (676 bytes, 169 instructions)
 * Callee   : `sub_11AC0`, at 0x00011AC0 (disc)
 * Callee   : `sub_107C0`, at 0x000107C0 (disc)
 * Callee   : `sub_126A0`, at 0x000126A0 (disc)
 * Callee   : `sub_13BD0`, at 0x00013BD0 (disc)
 * Callee   : `sub_131D0`, at 0x000131D0 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890530, 0x00890534, 0x00890538, 0x0089053C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * Moves the object towards a point, at the speed its rates allow, and turns
 * it to a direction.
 */
#include "../text/chaser.h"
#include "FPU.h"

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
static inline Vec scale_add(const Vec &a, float s, const Vec &b)
{
    Vec r = { s * a.x + b.x, s * a.y + b.y, s * a.z + b.z, s * a.w + b.w };
    return r;
}

extern "C" void sub_D2818(Chaser *self, const Vec *point, const Vec *direction, int turn);
void sub_D2818(Chaser *self, const Vec *point, const Vec *direction, int turn)
{
    self->direction = *direction;
    self->before();
    Vec d = subtract(*point, self->position);
    if (turn)
        d = sub_11AC0(&d, &self->up);
    float step = sub_107C0(0.0f, ppu_sqrt(dot(d, d)), &self->velocity,
                           self->rates[0], self->rates[1], self->rates[2],
                           g_10731D00.step);
    normalize(d);
    Vec position = scale_add(d, step, self->position);
    move(self, position);
}
