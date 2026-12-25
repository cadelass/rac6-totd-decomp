/*
 * Target   : EU (BCES00052)
 * Address  : 0x0004EBC8 (disc)
 * Extent   : 0x0004EBC8 .. 0x0004EEE8 (800 bytes, 200 instructions)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * Global   : `g_10675460`, at 0x10675460 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0088A144, 0x0088A16C, 0x0088A174, 0x0088A198,
 *            0x0088A1B4, 0x0088A1B8, 0x0088A1BC (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "FPU.h"

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Vec;

struct Unit {
    char pad_0[0x744];
    unsigned int target;
    char pad_748[0x1A];
    unsigned char state;
};

struct Entry {
    char pad_0[0x30];
    Vec pos;
    char pad_40[0x24];
    unsigned int id;
    char pad_68[0x118];
};

struct EntryPool {
    struct Entry *entries;
    char pad_4[12];
    unsigned int last;
};

extern struct EntryPool g_1064FC80;
extern Vec g_10675460;

static inline struct Entry *lookup(unsigned int id)
{
    unsigned int index = id & 0xFFFF;
    if (index <= g_1064FC80.last) {
        struct Entry *e = &g_1064FC80.entries[index];
        unsigned int v = e->id;
        int diff = (int)((v - id) | (id - v)) >> 31;
        return (struct Entry *)((unsigned int)e & ~diff);
    }
    return 0;
}

static inline Vec sub_vec(Vec a, const Vec *b)
{
    Vec r;
    r.x = a.x - b->x;
    r.y = a.y - b->y;
    r.z = a.z - b->z;
    r.w = a.w - b->w;
    return r;
}

static inline Vec cross_vec(const Vec *a, const Vec *b)
{
    Vec r;
    r.x = a->y * b->z - a->z * b->y;
    r.y = a->z * b->x - a->x * b->z;
    r.z = a->x * b->y - a->y * b->x;
    r.w = a->w;
    return r;
}

static inline Vec scale_vec(const Vec *a, float s)
{
    Vec r;
    r.x = a->x * s;
    r.y = a->y * s;
    r.z = a->z * s;
    r.w = a->w * s;
    return r;
}

int sub_4EBC8(struct Unit *self, Vec pos, Vec *out_dir, Vec *out_side, int *out_flag)
{
    if (self->state == 13) {
        struct Entry *e = lookup(self->target);
        *out_dir = sub_vec(e->pos, &pos);
        out_dir->y = 0.0f;
        float dist_sq = out_dir->x * out_dir->x + out_dir->y * out_dir->y + out_dir->z * out_dir->z;
        if (dist_sq < 125.0f) {
            int flag = 0;
            if (ppu_sqrt(dist_sq) < 3.0f)
                flag = 1;
            *out_flag = flag;
            *out_side = cross_vec(out_dir, &g_10675460);
            *out_dir = scale_vec(out_dir, 0.1f);
            *out_side = scale_vec(out_side, 0.5f);
            return 1;
        }
    }
    return 0;
}
