/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001CD18 (disc)
 * Extent   : 0x0001CD18 .. 0x0001D240 (1320 bytes, 330 instructions)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Callee   : `sub_137E0`, at 0x000137E0 (disc)
 * Callee   : `sub_11070`, at 0x00011070 (disc)
 * Callee   : `sub_11B70`, at 0x00011B70 (disc)
 * Callee   : `sub_13310`, at 0x00013310 (disc)
 * Callee   : `sub_12600`, at 0x00012600 (disc)
 * Callee   : `sub_14130`, at 0x00014130 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888288, 0x0088828C, 0x00888298, 0x0088829C, 0x008882A0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *
 * Picks the unit's clip of kind 7 and plays it, shows effect 55, spawns
 * object 1312 and gives it a velocity towards the point of the unit's
 * handle, raised by the distance, and a gravity of twice the distance.
 * FPU.h: the square root is taken in double precision and handed on
 * without rounding (fsqrt, then fadds).
 */
#include "../text/action_clip.h"
#include "FPU.h"

typedef struct {
    Entry *entry;
    char pad4[96];
    int attached;
    char pad68[24];
} __attribute__((aligned(16))) EffectRequest;

typedef struct { unsigned int value; } Key;

typedef struct {
    char pad0[0x14];
    Entry *entry;
    char pad18[0x28];
    Vec velocity;
    float gravity;
} Shot;

typedef struct {
    char pad[0x10];
    Unit *unit;
} Action;

extern void sub_11230(Entry *, Clip *, float, float, float);
extern void sub_137E0(EffectRequest *, int);
extern void sub_11070(Key *, EffectRequest *);
extern Entry *sub_11B70(int, int, Vec *, Entry *, float);
extern Vec sub_13310(unsigned long long);
extern void sub_12600(Shot *, Entry *);
extern void sub_14130(void *, void *);

static inline void *link_of(Entry *e) { return *(void **)((char *)e + 0x90); }

static inline Key show_effect(Unit *u, int id)
{
    EffectRequest request;
    Key key;
    sub_137E0(&request, id);
    request.entry = u->entry;
    request.attached = 1;
    sub_11070(&key, &request);
    return key;
}

static inline Vec subtract(Vec a, const Vec *b)
{
    Vec d = { a.x - b->x, a.y - b->y, a.z - b->z, a.w - b->w };
    return d;
}

static inline Vec make_vec(float x, float y, float z, float w)
{
    Vec v = { x, y, z, w };
    return v;
}

void sub_1CD18(Action *a)
{
    Unit *u = a->unit;
    Word i = pick_clip(u, 7, u->f5b4);
    Shot *shot;
    Vec aim;
    Vec d;
    float len, twice;

    if (i != -1)
        sub_11230(u->entry, &u->entry->model->clips[i], 0.0f, 1.0f, 0.1f);
    sub_11230(a->unit->entry, &a->unit->entry->model->clips[i], 0.0f, 1.0f, 0.05f);
    show_effect(a->unit, 55);
    shot = (Shot *)sub_11B70(0, 1312, &a->unit->entry->pos, a->unit->entry, 1.0f)->unit;
    aim = sub_13310((unsigned int)&a->unit->handle);
    d = subtract(aim, &a->unit->entry->pos);
    len = ppu_sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
    twice = len * 2.0f;
    shot->velocity = make_vec(d.x, d.y + len, d.z, d.w);
    shot->gravity = -twice;
    sub_12600(shot, a->unit->entry);
    if (link_of(a->unit->entry))
        sub_14130(link_of(shot->entry), link_of(a->unit->entry));
}
