/*
 * Target   : EU (BCES00052)
 * Address  : 0x000FF148 (disc)
 * Extent   : 0x000FF148 .. 0x000FF490 (840 bytes, 210 instructions)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0089108C, 0x0089109C, 0x008910C0, 0x008910C4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "action_clip.h"

typedef struct {
    char pad[4];
    Entry *entry;
    char pad8[8];
    Unit *unit;
    unsigned char tries, played;
} Action;

extern void sub_11230(Entry *, Clip *, float, float, float);

void sub_FF148(Action *a)
{
    if (++a->tries <= 4) {
        Unit *u = a->unit;
        Word i = pick_clip(u, 7, u->f5b4);
        if (i != -1) {
            sub_11230(u->entry, &u->entry->model->clips[i], 0.0f, 1.0f, 0.1f);
        }
        a->played = 1;
    }
}
