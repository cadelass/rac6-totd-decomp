/*
 * Target   : EU (BCES00052)
 * Address  : 0x000C36E0
 * Extent   : 0x000C36E0 .. 0x000C37D0 (240 bytes, 60 instructions)
 * Callee   : `sub_123A0`, at 0x000123A0 (disc)
 * Callee   : `sub_11840`, at 0x00011840 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Callee   : `sub_12DA0`, at 0x00012DA0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0089021C, 0x00890220, 0x00890224 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

#include "actor.h"

typedef struct {
    char pad[4];
    Entry *entry;
    char pad8[0x38];
    int first, second;
} ClipSelection;

extern void *sub_123A0(Entry *);
extern int sub_11840(Entry *, int, int);
extern void sub_11230(Entry *, Clip *, float, float, float);
extern void sub_12DA0(Entry *, Clip *, float, float, float);

void sub_C36E0(ClipSelection *selection, int first, int second)
{
    selection->first = first;
    selection->second = second;
    if (!sub_123A0(selection->entry)) {
        int initial = sub_11840(selection->entry, 1, 0);
        sub_11230(selection->entry, &selection->entry->model->clips[initial],
                  0.0f, 1.0f, 0.05f);
    }
    sub_12DA0(selection->entry, &selection->entry->model->clips[selection->first],
              0.0f, 0.0f, 0.0f);
    sub_12DA0(selection->entry, &selection->entry->model->clips[selection->second],
              0.0f, 0.0f, 0.0f);
}
