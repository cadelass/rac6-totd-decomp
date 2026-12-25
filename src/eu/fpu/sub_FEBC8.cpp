/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_FEBC8`
 * Address  : 0x000FEBC8 (disc)
 * Extent   : 0x000FEBC8 .. 0x000FF148 (1408 bytes, 352 instructions)
 * Callee   : `sub_14250`, at 0x00014250 (disc)
 * Callee   : `sub_13F70`, at 0x00013F70 (disc)
 * Callee   : `sub_11B70`, at 0x00011B70 (disc)
 * Callee   : `sub_11190`, at 0x00011190 (disc)
 * Callee   : `sub_FE370`, at 0x000FE370 (disc)
 * Callee   : `sub_11AC0`, at 0x00011AC0 (disc)
 * Callee   : `sub_13440`, at 0x00013440 (disc)
 * Callee   : `sub_137E0`, at 0x000137E0 (disc)
 * Callee   : `sub_11070`, at 0x00011070 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0089108C, 0x00891090, 0x008910A4, 0x008910A8, 0x008910AC,
 *            0x008910B0, 0x008910B4, 0x008910B8, 0x008910BC (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * Fires a shot from the first part of the model of a moby.  It starts ahead
 * of the part, to the side the argument gives, and aims at the point the
 * owner's handle gives, turned up by less as the count rises; with no valid
 * handle it falls from the moby's third row.  Names and layouts are
 * provisional.
 *
 * Inferred from the bytes: the order of the local declarations (their stack
 * slots) and the four products of `add_scaled` held in locals.  The 64-bit
 * copy of the argument is the conversion to float the code does.
 */
#include "../text/moby.h"
#include "FPU.h"

struct Tuning { float f_0; float damage; };
struct Owner {
    char pad_0[0x14];
    Node *body;
    char pad_18[0x14];
    Tuning *tuning;
    char pad_30[0x228];
    Handle handle;
};
struct Shooter {
    char pad_0[4];
    Moby *moby;
    char pad_8[8];
    Owner *owner;
    unsigned char count;
};
struct Shot { char pad_0[0x30]; Vec velocity; char pad_40[0x10]; float gravity; float damage; };
struct Spawned { char pad_0[0x40]; Shot *shot; char pad_44[0x14]; unsigned group; };
struct MobyGroup { char pad_0[0x64]; unsigned group; };
struct Request {
    Node *body;
    char pad_4[96];
    int f_64;
    char pad_68[24];
} __attribute__((aligned(16)));
struct Key { unsigned value; };

extern "C" {
extern Spawned *sub_11B70(int, int, Vec *, Moby *, float);
extern bool sub_11190(Handle *);
extern Vec sub_FE370(Shooter *, Handle) __attribute__((visibility("hidden")));
extern Vec sub_11AC0(Vec *, Vec *);
extern void sub_13440(Vec *, float *, Vec *, Vec *, Vec *, float, float);
extern void sub_137E0(Request *, int);
extern void sub_11070(Key *, Request *);
}

static inline void set(Vec &d, const Vec &s)
{
    d.x = s.x;
    d.y = s.y;
    d.z = s.z;
    d.w = s.w;
}

static inline Vec make(float x, float y, float z, float w)
{
    Vec v = { x, y, z, w };
    return v;
}

static inline Vec times(Vec a, float s)
{
    Vec r = { a.x * s, a.y * s, a.z * s, a.w * s };
    return r;
}

static inline Vec subtract(const Vec &a, const Vec &b)
{
    Vec d = { a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w };
    return d;
}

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

static inline void add_scaled(Vec &a, const Vec &b, float s)
{
    float x = b.x * s, y = b.y * s, z = b.z * s, w = b.w * s;
    a.x += x;
    a.y += y;
    a.z += z;
    a.w += w;
}

static inline void subtract_to(Vec &a, const Vec &b)
{
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
    a.w -= b.w;
}

static inline Vec scaled(float s, const Vec &a)
{
    Vec r = { s * a.x, s * a.y, s * a.z, s * a.w };
    return r;
}

static inline bool valid(Handle *h) { return h && sub_11190(h); }

extern "C"
void sub_FEBC8(Shooter *self, signed char side)
{
    Vec position;
    Vec velocity;
    Vec up;
    Vec target;
    Vec direction;
    part_position(self->moby, 0, position);
    Vec right = self->moby->transform.row0;
    long long sign = side;
    add_scaled(position, times(right, 0.85f), sign);

    Spawned *spawned = sub_11B70(0, 1110, &position, self->moby, 1.0f);
    spawned->group = reinterpret_cast<MobyGroup *>(self->moby)->group;
    Shot *shot = spawned->shot;

    float gravity;
    Key key;
    if (valid(&self->owner->handle)) {
        Vec axis = self->moby->transform.row1;
        target = sub_FE370(self, self->owner->handle);
        direction = subtract(target, self->moby->transform.row3);
        up = make(0.0f, 1.0f, 0.0f, 0.0f);
        direction = sub_11AC0(&direction, &up);
        normalize(direction);
        float spread = (1.0f - (self->count + 1) / 5.0f) * 4.0f;
        subtract_to(target, scaled(spread, direction));
        sub_13440(&velocity, &gravity, &position, &target, &axis, 1.65f, 0.65f);
    } else {
        velocity = times(self->moby->transform.row2, 20.0f);
        gravity = -10.0f;
    }

    Tuning *tuning = self->owner->tuning;
    shot->velocity = velocity;
    shot->gravity = gravity;
    shot->damage = tuning->damage;
    {
        Owner *owner = self->owner;
        Request request;
        sub_137E0(&request, 56);
        request.body = owner->body;
        request.f_64 = 1;
        sub_11070(&key, &request);
    }
}
