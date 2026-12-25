/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_F7588`
 * Address  : 0x000F7588
 * Extent   : 0x000F7588 .. 0x000F7A58 (1232 bytes, 308 instructions)
 * Callee   : `sub_14250`, at 0x00014250 (disc)
 * Callee   : `sub_13F70`, at 0x00013F70 (disc)
 * Callee   : `sub_10410`, at 0x00010410 (disc)
 * Callee   : `sub_12DD0`, at 0x00012DD0 (disc)
 * Callee   : `sub_11DE0`, at 0x00011DE0 (disc)
 * Callee   : `sub_F73B8`, at 0x000F73B8 (disc)
 * Callee   : `sub_14000`, at 0x00014000 (disc)
 * Callee   : `sub_11690`, at 0x00011690 (disc)
 * Callee   : `sub_BBAB8`, at 0x000BBAB8 (disc)
 * Callee   : `sub_BBB48`, at 0x000BBB48 (disc)
 * Callee   : `sub_BB9A8`, at 0x000BB9A8 (disc)
 * Callee   : `sub_B9EF0`, at 0x000B9EF0 (disc)
 * Callee   : `sub_11960`, at 0x00011960 (disc)
 * Global   : `g_10731DA0`, at 0x10731DA0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890E8C, 0x00890E90, 0x00890E94, 0x00890E98, 0x00890E9C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * The update of one side of an object attached to a moby.  It places two
 * points from two parts of the model, keeps the second one unit from the
 * first, cuts the segment at what a query finds, and, while a timer test
 * holds, sweeps the segment with a reaction.  Names and layouts are
 * provisional.
 */
#include "../text/moby.h"
#include "FPU.h"

struct QueryHit { char pad_0[0x10]; Vec point; };
struct Moby90 { char pad_0[0x90]; unsigned group; };
struct Query;
struct Reaction { char pad[44]; };

extern "C" {
extern char g_10731DA0[];
extern void sub_10410(Query *, int, int, int);
extern void sub_11690(Query *, int, int, int);
extern void sub_11960(Query *);
extern void sub_12DD0(Query *, int);
extern unsigned char sub_11DE0(Vec *, Vec *, Query *);
extern unsigned char sub_14000(char *, float *, float);
extern void sub_BBAB8(Reaction *);
extern void sub_BBB48(Reaction *, Moby *, int);
extern void sub_BB9A8(Reaction *, float, int, int, int, float);
extern void sub_B9EF0(Vec *, Vec *, float, Query *, Reaction *);
}

struct Source { Moby *moby; unsigned group; };
struct Query {
    QueryHit *hit;
    char pad4[12];
    Source source;
    char pad18[16];
};
struct Segment : Query {
    Segment() { sub_10410(this, 0, 1, 1); }
    ~Segment() { sub_11960(this); }
};
struct Sweep : Query {
    Sweep() { sub_11690(this, 0, 0, 0); }
    ~Sweep() { sub_11960(this); }
};

struct Tuning { float f_0; float damage; };
struct Owner { char pad_0[0x2c]; Tuning *tuning; };
struct Blade {
    char pad_0[4];
    Moby *moby;
    char pad_8[8];
    Owner *owner;
    char pad_14[0x2c];
    Vec base[2];
    Vec tip[2];
    float timer;
};

extern "C" void sub_F73B8(Blade *, unsigned, Vec *, Vec *, QueryHit *) __attribute__((visibility("hidden")));

static inline void set(Vec &d, const Vec &s)
{
    d.x = s.x;
    d.y = s.y;
    d.z = s.z;
    d.w = s.w;
}

static inline Vec subtract(const Vec &a, const Vec &b)
{
    Vec d = { a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w };
    return d;
}

static inline Vec add(const Vec &a, const Vec &b)
{
    Vec d = { a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w };
    return d;
}

static inline void normalize(Vec &v)
{
    float square = v.x * v.x + v.y * v.y + v.z * v.z;
    float inverse = 1.0f / ppu_sqrt(square);
    float valid = ppu_fsub(square, 1e-30f);
    v.x = ppu_fsel(valid, v.x * inverse, 1.0f);
    v.y = ppu_fsel(valid, v.y * inverse, 0.0f);
    v.z = ppu_fsel(valid, v.z * inverse, 0.0f);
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

static inline void set_source(Query &q, Moby *m)
{
    Source s = { m, reinterpret_cast<Moby90 *>(m)->group };
    q.source = s;
}

extern "C"
void sub_F7588(Blade *self, int side, unsigned from, unsigned to)
{
    part_position(self->moby, from, self->base[side]);
    Vec far;
    part_position(self->moby, to, far);
    Vec direction = subtract(self->base[side], far);
    normalize(direction);
    self->tip[side] = add(self->base[side], direction);

    Segment segment;
    set_source(segment, self->moby);
    sub_12DD0(&segment, 3);
    QueryHit *hit = 0;
    if (sub_11DE0(&self->base[side], &self->tip[side], &segment)) {
        hit = segment.hit;
        self->tip[side] = hit->point;
    }
    sub_F73B8(self, side, &self->base[side], &self->tip[side], hit);
    if (sub_14000(g_10731DA0, &self->timer, 1.0f)) {
        Sweep sweep;
        set_source(sweep, self->moby);
        Tuning *tuning = self->owner->tuning;
        Reaction reaction;
        sub_BBAB8(&reaction);
        sub_BBB48(&reaction, self->moby, 1);
        sub_BB9A8(&reaction, tuning->damage, 1, 0, 2, 0.0f);
        sub_B9EF0(&self->base[side], &self->tip[side], 0.05f, &sweep, &reaction);
    }
}
