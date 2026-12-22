/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_15B08`
 * Address  : 0x00015B08
 * Extent   : 0x00015B08 .. 0x00015D18 (528 bytes, 132 instructions)
 * Callee   : `sub_12EF0`, at 0x00012EF0 (disc)
 * Callee   : `sub_11190`, at 0x00011190 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * Callee   : `sub_13510`, at 0x00013510 (disc)
 * Callee   : `sub_10B60`, at 0x00010B60 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00887FC4, 0x00887FC8, 0x00887FCC (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 *            -fno-exceptions -ffunction-sections
 */

#include "lookup.h"

struct UnitTable { char pad[60]; unsigned char (*test)(Unit *); };
struct Unit { UnitTable *table; };
struct Reference { Handle handle; unsigned flags; };

extern "C" {
extern void sub_12EF0(Reference *);
extern unsigned char sub_11190(Reference *);
extern const Handle g_10027BF0, g_10027BD0;
extern Pool g_1064FC80;
extern unsigned char sub_13510(Vec *, void *, int);
extern int sub_10B60(Vec *, void *);
}

static inline bool accepts(Unit *unit)
{
    return unit && !unit->table->test(unit);
}

/* Whether the node of the handle is in one of the two regions of the
 * selection; a selection with no region takes every node. */
unsigned char sub_15B08(Selection *self, Handle handle)
{
    Reference ref;
    sub_12EF0(&ref);
    ref.handle = handle;
    ref.flags = 0;
    if (!sub_11190(&ref))
        return 0;
    Node *node = lookup(&g_1064FC80, (ref.handle & g_10027BF0) >> g_10027BD0);
    if (!accepts(node->unit))
        return 0;
    bool in_first = self->first && sub_13510(&node->position, self->first, 0);
    bool in_second = self->second && sub_10B60(&node->position, self->second);
    return in_first || in_second || (!self->first && !self->second);
}
