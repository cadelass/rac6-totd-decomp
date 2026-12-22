/*
 * Target   : EU (BCES00052)
 * Address  : 0x000C73F8
 * Extent   : 0x000C73F8 .. 0x000C74CC (212 bytes, 53 instructions)
 * Callee   : `sub_11B70`, at 0x00011B70 (disc)
 * Callee   : `sub_C71E0`, at 0x000C71E0 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008902C8, 0x008902CC, 0x008902D0, 0x008902D4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

#include "actor.h"

extern Entry *sub_11B70(int, int, Vec *, void *, float);
extern void sub_C71E0(Unit *, Handle, void *, void *)
    __attribute__((visibility("hidden")));

void sub_C73F8(Handle handle, void *arg1, void *arg2)
{
    Entry *entry = lookup((HandleRef){handle});
    Entry *created = sub_11B70(121, 1253, &entry->pos, entry, 1.0f);
    sub_C71E0(created->unit, handle, arg1, arg2);
}
