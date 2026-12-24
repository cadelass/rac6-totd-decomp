/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CDC88`
 * Address  : 0x000CDC88
 * Extent   : 0x000CDC88 .. 0x000CE5B8 (2352 bytes, 588 instructions)
 * Callee   : `sub_11180`, at 0x00011180 (disc)
 * Callee   : `sub_11F30`, at 0x00011F30 (disc)
 * Callee   : `sub_142D0`, at 0x000142D0 (disc)
 * Callee   : `sub_107C0`, at 0x000107C0 (disc)
 * Callee   : `sub_13F50`, at 0x00013F50 (disc)
 * Callee   : `sub_11AC0`, at 0x00011AC0 (disc)
 * Callee   : `sub_12820`, at 0x00012820 (disc)
 * Callee   : `sub_11220`, at 0x00011220 (disc)
 * Callee   : `sub_14250`, at 0x00014250 (disc)
 * Callee   : `sub_13F70`, at 0x00013F70 (disc)
 * Callee   : `sub_13D60`, at 0x00013D60 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0089048C, 0x00890490, 0x00890494, 0x00890498,
 *            0x0089049C, 0x008904A0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * The retail extent includes the alignment nop at 0x000CE5B4.
 *
 * Turn the current axes and the tracked axis towards the reference,
 * then apply the axes to the selected part. Names are provisional.
 */
#include "FPU.h"
#include "../text/mover.h"
#include "../text/moby.h"
#include "grip.h"

extern "C" float sub_11180(float);
extern "C" float sub_11F30(float);
extern "C" float sub_142D0(float, float, float *, float, float, float, float);
extern "C" void sub_13F50(float *sine, float *cosine, float angle);
extern "C" int sub_12820(Matrix *, const void *);
extern "C" void sub_11220(Axes *, const Axes *, const Matrix *);
extern "C" void sub_13D60(const Matrix *, Moby *, Part *, Table *, int,
                          unsigned);

static inline float root(float x)
{
    return ppu_sqrt(x);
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

/* The quaternion of a turn of `angle` about an axis. */
static inline Vec turn_about(const Vec &axis, float angle)
{
    float c, s;
    Vec q;
    sub_13F50(&s, &c, angle * 0.5f);
    q.x = axis.x * s;
    q.y = axis.y * s;
    q.z = axis.z * s;
    q.w = c;
    return q;
}

static inline Vec rotate(const Vec &v, const Vec &q)
{
    float x = (q.y * v.z - q.z * v.y) + q.w * v.x;
    float y = (q.z * v.x - q.x * v.z) + q.w * v.y;
    float z = (q.x * v.y - q.y * v.x) + q.w * v.z;
    Vec r;
    r.x = v.x + 2.0f * (q.y * z - q.z * y);
    r.y = v.y + 2.0f * (q.z * x - q.x * z);
    r.z = v.z + 2.0f * (q.x * y - q.y * x);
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
static inline Vec get_x(const Axes &a) { return a.row0; }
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
    float square = dot(v, v);
    float inverse = 1.0f / root(square);
    float valid = ppu_fsub(square, 1e-30f);
    float f = ppu_fsel(valid, inverse, 1.0f);
    v.x *= f;
    v.y *= f;
    v.z *= f;
}

/* A vector too short to divide becomes the x axis. */
static inline void normalize(Vec &v)
{
    float square = dot(v, v);
    float inverse = 1.0f / root(square);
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

template <class Rows>
static inline void close_rows(Rows &m)
{
    m.row0.w = 0.0f;
    m.row1.w = 0.0f;
    m.row2.w = 0.0f;
    m.row3.w = 1.0f;
}

static inline void scale_position(Matrix &m, float s)
{
    m.row3.x *= s;
    m.row3.y *= s;
    m.row3.z *= s;
}

static inline Matrix affine(const Axes &axes, const Vec &position)
{
    Matrix matrix;
    matrix.row0.x = axes.row0.x;
    matrix.row0.y = axes.row0.y;
    matrix.row0.z = axes.row0.z;
    matrix.row1.x = axes.row1.x;
    matrix.row1.y = axes.row1.y;
    matrix.row1.z = axes.row1.z;
    matrix.row2.x = axes.row2.x;
    matrix.row2.y = axes.row2.y;
    matrix.row2.z = axes.row2.z;
    matrix.row3.x = position.x;
    matrix.row3.y = position.y;
    matrix.row3.z = position.z;
    close_rows(matrix);
    return matrix;
}

static inline void turn_part(Moby *m, int index, const Axes &world)
{
    Axes axes;
    Matrix part_inverse, pose, model_inverse, relative;
    close_rows(m->transform);
    sub_12820(&model_inverse, m);
    sub_11220(&axes, &world, &model_inverse);
    axes.row0.w = 0.0f;
    axes.row1.w = 0.0f;
    axes.row2.w = 0.0f;

    Part *part = find_part(m->model->table, index);
    sub_14250(m);
    /* Both lookups use part->index even when the lookup yields null. */
    pose = m->pose[part->index];
    scale_position(pose, m->scale);
    Matrix desired = affine(axes, pose.row3);
    Table *table = m->model->table;
    part = find_part(table, index);
    pose = desired;
    scale_position(pose, 1.0f / m->scale);
    sub_14250(m);
    close_rows(m->pose[part->index]);
    sub_12820(&part_inverse, &m->pose[part->index]);
    sub_13F70(&relative, &part_inverse, &pose);
    close_rows(relative);
    sub_13D60(&relative, m, part, table, 1, -1);
}

static inline float turn_142D0(float start, float goal, float *velocity,
                               float a, float b, float c, float step)
{
    float delta = sub_11F30(goal - start);
    float t = sub_142D0(0.0f, delta, velocity, a, b, c, step);
    return sub_11F30(start + t);
}

static inline float turn_107C0(float start, float goal, float *velocity,
                               float a, float b, float c, float step)
{
    float delta = sub_11F30(goal - start);
    float t = sub_107C0(0.0f, delta, velocity, a, b, c, step);
    return sub_11F30(start + t);
}

extern "C"
void sub_CDC88(Grip *self)
{
    float angle = sub_11180(dot(self->axis, self->reference));
    if (angle > 0.0002f) {
        /* Only the two tested modes define a turn in the original. */
        float turn;
        switch (self->mode) {
        case 0:
            turn = turn_142D0(0.0f, angle, &self->velocity,
                              self->f_1c, self->f_20, self->f_c0,
                              g_10731D00.step);
            break;
        case 1:
            turn = turn_107C0(0.0f, angle, &self->velocity,
                              self->f_1c, self->f_20, self->f_c0,
                              g_10731D00.step);
            break;
        }

        Vec q = turn_about(cross(self->axis, self->reference), turn);
        /* The third axis is turned before the first. */
        Vec z = rotate(get_z(self->current), q);
        Vec x = rotate(get_x(self->current), q);
        x = sub_11AC0(&x, &self->constraint);
        set_x(self->current, x);
        set_z(self->current, z);
        set_y(self->current,
              cross(get_z(self->current), get_x(self->current)));
        orthonormalize(self->current);
        self->axis = rotate(self->axis, q);
        normalize(self->axis);
    }
    turn_part(self->moby, self->part, self->current);
}
