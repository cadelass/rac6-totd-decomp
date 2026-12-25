/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_41D38`
 * Address  : 0x00041D38 (disc)
 * Extent   : 0x00041D38 .. 0x00042098 (864 bytes, 216 instructions)
 * Callee   : `sub_3EF88`, at 0x0003EF88 (disc)
 * Callee   : `sub_14250`, at 0x00014250 (disc)
 * Callee   : `sub_13F70`, at 0x00013F70 (disc)
 * Callee   : `sub_13C90`, at 0x00013C90 (disc)
 * Callee   : `sub_3DDE8`, at 0x0003DDE8 (disc)
 * Callee   : `sub_10590`, at 0x00010590 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00889F2C, 0x00889F3C, 0x00889F40, 0x00889F4C,
 *            0x00889F94, 0x00889FBC, 0x00889FC4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */

#include "../text/moby.h"
#include "../text/node.h"
#include "FPU.h"

struct TargetTable {
    char pad_0[0x24];
    void *(*query)(void *, int);
};
struct Target {
    TargetTable *table;
};
struct Node41 {
    char pad_0[0x30];
    Vec pos;
    Target *target;
};
struct Owner41 {
    char pad_0[0x14];
    Moby *moby;
    char pad_18[0x348];
    unsigned key;
};

extern "C" {
void sub_3EF88(Owner41 *, int) LOCAL;
float sub_13C90(float);
long long sub_3DDE8(Owner41 *) LOCAL;
void sub_10590(void *, const Vec *);
}

static inline Vec subtract(const Vec &a, const Vec &b)
{
    Vec d = { a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w };
    return d;
}

static inline Vec scale_vec(float s, const Vec &v)
{
    Vec r = { s * v.x, s * v.y, s * v.z, s * v.w };
    return r;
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

extern "C"
void sub_41D38(Owner41 *self)
{
    Node41 *node = reinterpret_cast<Node41 *>(lookup(self->key));
    if (!node) {
        sub_3EF88(self, 20);
        return;
    }
    void *hit = node->target->table->query(node->target, 218);
    if (!hit)
        return;
    Moby *m = self->moby;
    Part *part = find_part(m->model->table, 4);
    sub_14250(m);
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
    Vec diff = subtract(node->pos, matrix.row3);
    const Vec &fwd = self->moby->transform.row2;
    Vec dir = diff;
    normalize(dir);
    float dot = dir.x * fwd.x + dir.y * fwd.y + dir.z * fwd.z;
    float lim = sub_13C90(0.81681406f);
    float dist_xz = ppu_sqrt(diff.x * diff.x + diff.z * diff.z);
    if (dot > lim || dist_xz < 5.0f) {
        float speed = sub_3DDE8(self) ? 7.5f : 5.0f;
        Vec vel = scale_vec(speed, dir);
        sub_10590(hit, &vel);
    }
}
