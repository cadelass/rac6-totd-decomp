/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CCBC8
 * Extent   : 0x000CCBC8 .. 0x000CCDE0 (536 bytes, 134 instructions)
 * Callee   : `sub_11AC0`, at 0x00011AC0 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890464, 0x0089046C, 0x00890470, 0x00890474, 0x00890478,
 *            0x0089047C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "../text/table.h"
#include "FPU.h"

typedef struct {
    char pad0[4];
    Node *node;
    char pad8[32];
    Handle handle;
    char pad30[4];
    float range, radius, cosine;
} Watch;

extern Vec sub_11AC0(const Vec *, const Vec *);

static inline Vec vec_sub(const Vec *a, const Vec *b)
{
    Vec r;
    r.x = a->x - b->x;
    r.y = a->y - b->y;
    r.z = a->z - b->z;
    r.w = a->w - b->w;
    return r;
}

static inline float dot3v(Vec a, Vec b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

/* Scales a vector to length one and gives its old length; one too short
 * becomes the x axis. */
static inline void normalize(Vec *v, float *length)
{
    float square = v->x * v->x + v->y * v->y + v->z * v->z;
    *length = ppu_sqrt(square);
    float inverse = 1.0f / *length;
    float keep = ppu_fsub(square, 1e-30f);
    v->x = ppu_fsel(keep, v->x * inverse, 1.0f);
    v->y = ppu_fsel(keep, v->y * inverse, 0.0f);
    v->z = ppu_fsel(keep, v->z * inverse, 0.0f);
}

/* Whether the watched node is gone, or is near enough and within the cone
 * around the axis of the watcher. */
int sub_CCBC8(Watch *self)
{
    Node *other = lookup64(self->handle);
    if (!other)
        return 1;
    Vec turn, d;
    d = vec_sub(&other->position, &self->node->position);
    turn = self->node->turn;
    d = sub_11AC0(&d, &turn);
    float length;
    normalize(&d, &length);
    int near = length - self->radius <= self->range;
    int facing = dot3v(self->node->axis, d) > self->cosine;
    if (near && facing)
        return 1;
    return 0;
}
