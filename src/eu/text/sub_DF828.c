/*
 * Target   : EU (BCES00052)
 * Address  : 0x000DF828 (disc)
 * Extent   : 0x000DF828 .. 0x000DF998 (368 bytes, 92 instructions)
 * Callee   : `sub_13870`, at 0x00013870 (disc)
 * Callee   : `sub_14180`, at 0x00014180 (disc)
 * Callee   : `sub_13D30`, at 0x00013D30 (disc)
 * Callee   : `sub_13770`, at 0x00013770 (disc)
 * Global   : `g_100292D4`, at 0x100292D4 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0089090C, 0x00890910 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "lookup.h"

typedef struct { char pad[64]; unsigned keys[32], count; } List;
extern Pool g_1064FC80;
extern void *const g_100292D4;
extern void sub_13870(void *, void *, int);
extern void *sub_14180(void *);
extern int sub_13D30(void *, int);
extern void sub_13770(void *, int);

void sub_DF828(List *self)
{
    for (unsigned i = 0; i < self->count; ++i) {
        Node *node = lookup(&g_1064FC80, self->keys[i]);
        if (node) {
            node->flags &= ~2u;
            if (node->object)
                sub_13870(node->object, g_100292D4, 0);
            if (sub_14180(node->object) && !sub_13D30(sub_14180(node->object), 0))
                sub_13770(sub_14180(node->object), -1);
        }
    }
}
