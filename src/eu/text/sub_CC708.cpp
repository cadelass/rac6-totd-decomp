/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CC708`
 * Address  : 0x000CC708
 * Extent   : 0x000CC708 .. 0x000CC7F0 (232 bytes, 58 instructions)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * Global   : `g_10650288`, at 0x10650288 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890444, 0x00890448, 0x0089044C, 0x00890450 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "duel.h"
static inline Node *node_of(const Handle &h) { return lookup(key_of(h)); }
/* Empties a party: whoever it faced is no longer busy. */
void sub_CC708(Party *p)
{
    p->self = g_10650288;
    for (unsigned i = 0; i < p->limit; i++) {
        Node *n = node_of(p->other(i));
        if (n)
            ((Bearer *)n->unit)->f_544 = false;
        p->other(i) = g_10650288;
    }
}
