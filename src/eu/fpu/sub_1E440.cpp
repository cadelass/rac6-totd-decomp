/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_1E440`
 * Address  : 0x0001E440
 * Extent   : 0x0001E440 .. 0x0001E938 (1272 bytes, 318 instructions)
 * Callee   : `sub_14250`, at 0x00014250 (disc)
 * Callee   : `sub_13F70`, at 0x00013F70 (disc)
 * Callee   : `sub_139C0`, at 0x000139C0 (disc)
 * Callee   : `sub_10BC0`, at 0x00010BC0 (disc)
 * Callee   : `sub_11220`, at 0x00011220 (disc)
 * Callee   : `sub_13960`, at 0x00013960 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008882FC, 0x00888300, 0x00888304, 0x00888308, 0x0088830C,
 *            0x00888310 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * Places a second object between two parts of a moby's model: a frame is
 * built on the line from the sixth part to the fifth, turned twice by a
 * quarter turn, and the object is put half way, moved along the frame's
 * second axis.  Names and layouts are provisional.
 * FPU.h: fsqrt, fsub and fsel of the normalisation.
 */
#include "../text/moby.h"
#include "FPU.h"

struct Basis { vector float row0, row1, row2; };
union Frame { Axes axes; Basis basis; };
struct Holder { char pad_0[0x14]; Moby *moby; };
struct Link {
    char pad_0[4];
    Moby *moby;
    char pad_8[0x18];
    Holder *held;
};

extern "C" {
extern void sub_139C0(Axes *, const Vec &, const Vec &);
extern void sub_10BC0(Matrix *, const Vec &, float);
extern void sub_11220(Axes *, const Axes *, const Matrix *);
extern void sub_13960(Moby *);
}

static inline void set(Vec &d, const Vec &s)
{
    d.x = s.x;
    d.y = s.y;
    d.z = s.z;
    d.w = s.w;
}

static inline Vec make_vec(float x, float y, float z, float w)
{
    Vec v = { x, y, z, w };
    return v;
}

static inline Vec subtract(const Vec &a, const Vec &b)
{
    Vec d = { a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w };
    return d;
}

/* A vector too short to divide becomes the x axis. */
static inline Vec normalized(const Vec &v)
{
    float square = v.x * v.x + v.y * v.y + v.z * v.z;
    float inverse = 1.0f / ppu_sqrt(square);
    float valid = ppu_fsub(square, 1e-30f);
    Vec r = { ppu_fsel(valid, v.x * inverse, 1.0f),
              ppu_fsel(valid, v.y * inverse, 0.0f),
              ppu_fsel(valid, v.z * inverse, 0.0f),
              ppu_fsel(valid, v.w * inverse, 0.0f) };
    return r;
}

static inline Vec lerp(const Vec &a, const Vec &b, float t)
{
    Vec r = a;
    r.x += (b.x - a.x) * t;
    r.y += (b.y - a.y) * t;
    r.z += (b.z - a.z) * t;
    return r;
}

static inline Vec add_scaled(const Vec &a, const Vec &b, float k)
{
    Vec r = { a.x + b.x * k, a.y + b.y * k, a.z + b.z * k, a.w + b.w * k };
    return r;
}

/* The position of one part of a moby's model, in the world. */
static inline void part_position(Moby *m, unsigned index, Vec &position)
{
    Part *part = find_part(m->model->table, index);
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
    set(position, matrix.row3);
}

static inline void turn_about(Axes &axes, const Vec &axis, float angle)
{
    Matrix turn;
    sub_10BC0(&turn, axis, angle);
    sub_11220(&axes, &axes, &turn);
}

static inline Vec side_axis(const Axes &a) { return a.row1; }
static inline Vec ahead_axis(const Axes &a) { return a.row0; }

extern "C"
void sub_1E440(Link *self)
{
    Vec first;
    part_position(self->moby, 5, first);
    Vec second;
    part_position(self->moby, 6, second);

    Frame frame;
    Vec forward = normalized(subtract(first, second));
    sub_139C0(&frame.axes, make_vec(0.0f, 1.0f, 0.0f, 0.0f), forward);
    turn_about(frame.axes, side_axis(frame.axes), 1.5707964f);
    turn_about(frame.axes, ahead_axis(frame.axes), 1.5707964f);
    Vec up = frame.axes.row1;
    Vec point = add_scaled(lerp(first, second, 0.5f), up, -0.1f);
    self->held->moby->transform.row3 = point;
    *(Basis *)&self->held->moby->transform = frame.basis;
    sub_13960(self->held->moby);
}
