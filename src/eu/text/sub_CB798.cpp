/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CB798`
 * Address  : 0x000CB798
 * Extent   : 0x000CB798 .. 0x000CB8C8 (304 bytes, 76 instructions)
 * Callee   : `sub_CB4D8`, at 0x000CB4D8 (disc)
 * Callee   : `sub_CC490`, at 0x000CC490 (disc)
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
extern "C" bool sub_CB798(Duel *p, Bearer *a);
bool sub_CB798(Duel *p, Bearer *a)
{
    Node *n = lookup(key_of(a->handle));
    if (a->f_544) {
        unsigned i = sub_CB4D8(p, n);
        Party *mine = &p->parties[i];
        if ((u8)sub_CC490(mine, a->body))
            return true;
        for (unsigned j = 0; j < 2; j++)
            if (i != j)
                sub_CC600(mine, a->body);
    }
    return false;
}
