/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CE650`
 * Address  : 0x000CE650
 * Extent   : 0x000CE650 .. 0x000CEF20 (2256 bytes, 564 instructions)
 * Callee   : `sub_14250`, at 0x00014250 (disc)
 * Callee   : `sub_13F70`, at 0x00013F70 (disc)
 * Callee   : `sub_11180`, at 0x00011180 (disc)
 * Callee   : `sub_13F50`, at 0x00013F50 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890494, 0x00890498, 0x0089049C, 0x008904A0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * Turns an object with the part of a model it is attached to.  The third
 * axis of the part, before and now, gives a quaternion; two of the
 * object's axes, its own axis and its reference are turned by it, and the
 * three axes are made orthogonal again.  The part's axes are kept for the
 * next call.
 * The names of the types, fields and helpers are hypotheses.
 */

#include "../text/moby.h"
#include "FPU.h"
#include "grip.h"

extern "C" float sub_11180(float);
extern "C" void sub_13F50(float *sine, float *cosine, float angle);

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

static inline void set_scaled(Vec &r, const Vec &axis, float factor)
{
    r.x = axis.x * factor;
    r.y = axis.y * factor;
    r.z = axis.z * factor;
}

/* The quaternion of a turn of `angle` about an axis. */
static inline Vec turn_about(const Vec &axis, float angle)
{
    float s, c;
    Vec q;
    sub_13F50(&s, &c, angle * 0.5f);
    set_scaled(q, axis, s);
    q.w = c;
    return q;
}

static inline Vec rotate(const Vec &v, const Vec &q)
{
    const float qx = q.x, qy = q.y, qz = q.z;
    float x = (qy * v.z - qz * v.y) + q.w * v.x;
    float y = (qz * v.x - qx * v.z) + q.w * v.y;
    float z = (qx * v.y - qy * v.x) + q.w * v.z;
    Vec r;
    r.x = v.x + 2.0f * (qy * z - qz * y);
    r.y = v.y + 2.0f * (qz * x - qx * z);
    r.z = v.z + 2.0f * (qx * y - qy * x);
    r.w = v.w;
    return r;
}

static inline void set(Vec &d, const Vec &s)
{
    d.x = s.x;
    d.y = s.y;
    d.z = s.z;
    d.w = s.w;
}

/* An axis is read as a whole and written by component. */
static inline Vec get_y(const Axes &a) { return a.row1; }
static inline Vec get_z(const Axes &a) { return a.row2; }

static inline void set_x(Axes &a, const Vec &s)
{
    a.row0.x = s.x;
    a.row0.y = s.y;
    a.row0.z = s.z;
    a.row0.w = s.w;
}

static inline void set_y(Axes &a, const Vec &s)
{
    a.row1.x = s.x;
    a.row1.y = s.y;
    a.row1.z = s.z;
    a.row1.w = s.w;
}

static inline void set_z(Axes &a, const Vec &s)
{
    a.row2.x = s.x;
    a.row2.y = s.y;
    a.row2.z = s.z;
    a.row2.w = s.w;
}

/* A vector too short to divide is left as it is. */
static inline void scale_to_unit(Vec &v)
{
    float square = v.x * v.x + v.y * v.y + v.z * v.z;
    float f = 1.0f / ppu_sqrt(square);
    f = ppu_fsel(ppu_fsub(square, 1e-30f), f, 1.0f);
    set_scaled(v, v, f);
}

/* A vector too short to divide becomes the x axis. */
static inline void normalize(Vec &v)
{
    float square = v.x * v.x + v.y * v.y + v.z * v.z;
    float inverse = 1.0f / ppu_sqrt(square);
    float valid = ppu_fsub(square, 1e-30f);
    float x = ppu_fsel(valid, v.x * inverse, 1.0f);
    float y = ppu_fsel(valid, v.y * inverse, 0.0f);
    float z = ppu_fsel(valid, v.z * inverse, 0.0f);
    v.x = x;
    v.y = y;
    v.z = z;
}

/* The third axis keeps its direction. */
static inline void orthonormalize(Axes &a)
{
    Vec x = cross(a.row1, a.row2);
    Vec y = cross(a.row2, x);
    scale_to_unit(x);
    scale_to_unit(y);
    set(a.row0, x);
    set(a.row1, y);
    normalize(a.row2);
}

static inline void rotate_axes(Axes &a, const Vec &q)
{
    Vec z = get_z(a);
    Vec y = get_y(a);
    y = rotate(y, q);
    z = rotate(z, q);
    set_y(a, y);
    set_z(a, z);
    set_x(a, cross(get_y(a), get_z(a)));
    orthonormalize(a);
}

extern "C"
void sub_CE650(Grip *self)
{
    Moby *m = self->moby;
    Part *part = find_part(m->model->table, self->part);
    sub_14250(m);

    /* The original reads the index even when the lookup returns null. */
    Matrix matrix = m->pose[part->index];
    float scale = m->scale;
    matrix.row3.x *= scale;
    matrix.row3.y *= scale;
    matrix.row3.z *= scale;
    m->transform.row0.w = 0.0f;
    m->transform.row1.w = 0.0f;
    m->transform.row2.w = 0.0f;
    m->transform.row3.w = 1.0f;
    sub_13F70(&matrix, &matrix, m);

    Axes now;
    set_axes(now, matrix);
    /* The original does not make the axis of the turn a unit vector. */
    float angle = sub_11180(dot(get_z(self->previous), get_z(now)));
    Vec q = turn_about(cross(get_z(self->previous), get_z(now)), angle);

    rotate_axes(self->current, q);
    self->axis = rotate(self->axis, q);
    normalize(self->axis);
    self->reference = rotate(self->reference, q);
    normalize(self->reference);
    self->previous = now;
}
