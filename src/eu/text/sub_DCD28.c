/*
 * Target   : EU (BCES00052)
 * Address  : 0x000DCD28 (disc)
 * Extent   : 0x000DCD28 .. 0x000DD088 (864 bytes, 216 instructions)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890854, 0x0089085C, 0x00890860, 0x00890864 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "action_clip.h"

typedef struct Action Action;
struct Action {
    struct {
        char pad[28];
        void (*finish)(Action *);
    } *table;
    char pad4[12];
    Unit *unit;
    Word index;
};

extern void sub_11230(Entry *, Clip *, float, float, float);

void sub_DCD28(Action *a)
{
    Unit *u = a->unit;
    Word i = pick_clip(u, 35, u->f5b4);
    if (i != -1) {
        Entry *entry = u->entry;
        sub_11230(entry, &entry->model->clips[i], 0.0f, 1.0f, 0.1f);
    }
    a->index = i;
    a->table->finish(a);
}
