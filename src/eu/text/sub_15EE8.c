/*
 * Target   : EU (BCES00052)
 * Address  : 0x00015EE8
 * Extent   : 0x00015EE8 .. 0x00015EF4 (12 bytes, 3 instructions)
 * Callee   : `sub_15D18`, at 0x00015D18 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

#include "records.h"

extern void sub_15D18(Selection *, const Vec *) LOCAL;

void sub_15EE8(Selection *self, const Node *node)
{
    sub_15D18(self, &node->position);
}
