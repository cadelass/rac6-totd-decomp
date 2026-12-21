/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001C2F0
 * Extent   : 0x0001C2F0 .. 0x0001C510 (544 bytes, 136 instructions)
 * Callee   : `sub_10DC0`, at 0x00010DC0 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Callee   : `sub_12FE0`, at 0x00012FE0 (disc)
 * Callee   : `sub_1A2A0`, at 0x0001A2A0 (disc)
 * Callee   : `sub_D2C10`, at 0x000D2C10 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888248, 0x0088824C, 0x00888250 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "actor.h"

extern Word sub_10DC0(Entry *);
extern void sub_11230(Entry *, Clip *, float, float, float);
extern void sub_12FE0(Vec *, float);
extern void sub_D2C10(void *, Vec *);

static inline Vec subtract(const Vec *a, const Vec *b)
{
    Vec v;
    v.x = a->x - b->x;
    v.y = a->y - b->y;
    v.z = a->z - b->z;
    v.w = a->w - b->w;
    return v;
}

void sub_1C2F0(Actor *a)
{
    _Bool change_state = a->state != 4;
    if (a->unit->target) {
        if (change_state) a->state = 2;
    } else if (change_state) {
        a->state = 7;
    }

    Word current = a->table->query(a);
    Handle value = current;
    Word mask = (long long)((4 - value) | (value - 4)) >> 63;
    a->state = current - ((current - a->state) & mask);
    if (sub_10DC0(a->unit->entry) != a->state) {
        Entry *entry = a->unit->entry;
        sub_11230(entry, &entry->model->clips[a->state], 0.0f, 1.0f, 0.05f);
    }

    Unit *u = a->unit;
    if (u->target) {
        Vec v = subtract(&u->target->entry->pos, &u->entry->pos);
        sub_12FE0(&v, 1.0f);
        v.y = 0.0f;
        sub_D2C10(u->f620, &v);
    }
    sub_1A2A0(a);
}
