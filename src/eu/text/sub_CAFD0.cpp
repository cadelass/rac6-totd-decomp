/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CAFD0`
 * Address  : 0x000CAFD0
 * Extent   : 0x000CAFD0 .. 0x000CB148 (376 bytes, 94 instructions)
 * Callee   : `sub_CAE88`, at 0x000CAE88 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008903E4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "node.h"
extern "C" void sub_CAE88(User *, Handle) LOCAL;
extern "C" void sub_CAFD0(User *p);
void sub_CAFD0(User *p)
{
    u8 i;
    for (i = 0; i < p->claim_count; i++) {
        Handle user = p->claims[i].user;
        Node *n = lookup(key_of(user));
        if (n) {
            Unit *u = n->unit;
            if (!u || u->table->gone(u))
                sub_CAE88(p, user);
        } else {
            sub_CAE88(p, user);
        }
    }
}
