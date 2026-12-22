/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CB9B0`
 * Address  : 0x000CB9B0
 * Extent   : 0x000CB9B0 .. 0x000CBB18 (360 bytes, 90 instructions)
 * Callee   : `sub_CB5F8`, at 0x000CB5F8 (disc)
 * Callee   : `sub_CB4D8`, at 0x000CB4D8 (disc)
 * Callee   : `sub_CC668`, at 0x000CC668 (disc)
 * Callee   : `sub_CB8C8`, at 0x000CB8C8 (disc)
 * Callee   : `sub_CC420`, at 0x000CC420 (disc)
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
extern "C" unsigned sub_CB8C8(Duel *) LOCAL;
extern "C" bool sub_CB5F8(Duel *, Node *) LOCAL;
extern "C" u8 sub_CB9B0(Duel *p, Bearer *a);
u8 sub_CB9B0(Duel *p, Bearer *a)
{
    Node *n = lookup(key_of(a->handle));
    if (!n)
        return false;
    if (!sub_CB5F8(p, n))
        return true;
    int i = sub_CB4D8(p, n);
    if (i == -1) {
        i = sub_CB8C8(p);
        sub_CC420(&p->parties[i], n);
    }
    return (u8)sub_CC668(&p->parties[i], a->body);
}
