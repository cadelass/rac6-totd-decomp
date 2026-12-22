/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CB528`
 * Address  : 0x000CB528
 * Extent   : 0x000CB528 .. 0x000CB5F8 (208 bytes, 52 instructions)
 * Callee   : `sub_CB4D8`, at 0x000CB4D8 (disc)
 * Callee   : `sub_CC600`, at 0x000CC600 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008903F8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "duel.h"
extern "C" unsigned sub_CB4D8(Duel *, Node *) LOCAL;
extern "C" void sub_CB528(Duel *p, Bearer *a);
void sub_CB528(Duel *p, Bearer *a)
{
    Node *n = lookup(key_of(a->handle));
    if (n) {
        int i = sub_CB4D8(p, n);
        if (i != -1)
            sub_CC600(&p->parties[i], a->body);
    }
}
