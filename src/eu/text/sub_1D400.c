/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001D400
 * Extent   : 0x0001D400 .. 0x0001D7A8 (936 bytes, 234 instructions)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_1A350`, at 0x0001A350 (disc)
 * Callee   : `sub_CC910`, at 0x000CC910 (disc)
 * Callee   : `sub_CC960`, at 0x000CC960 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888288, 0x0088828C, 0x00888298, 0x0088829C, 0x008882A0, 0x008882A8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "clip_pick.h"

extern Word sub_1A350(Actor *);
extern void sub_CC910(Controller *, Word, float, float, float);
extern void sub_CC960(Controller *);

/* `same` when the two are equal, `other` when not, without a branch: the
 * form the lookup of a handle also has. */
static inline Word select_equal(Handle a, Handle b, Word same, Word other)
{
    long long differ = (long long)((a - b) | (b - a)) >> 63;
    return same - (differ & (same - other));
}

Word sub_1D400(Actor *a)
{
    Word current = sub_1A350(a);
    if (a->f28 != current) {
        Controller *c = &a->controller;
        sub_CC910(c, a->unit->f550, 0.0f, 1.0f, 0.05f);
        c->handle = a->unit->handle;
        c->f34 = 0.0f;
        c->f38 = 0.1f;
        c->f3c = 0.98f;
        Word kind = select_equal(current, 4, 55, 4);
        c->index = pick_clip(a->unit, kind, a->unit->f5b4);
        sub_CC960(c);
    }
    return current;
}
