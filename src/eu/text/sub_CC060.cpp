/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CC060`
 * Address  : 0x000CC060
 * Extent   : 0x000CC060 .. 0x000CC1C8 (360 bytes, 90 instructions)
 * Callee   : `sub_CB798`, at 0x000CB798 (disc)
 * Callee   : `sub_CB4D8`, at 0x000CB4D8 (disc)
 * Callee   : `sub_CC600`, at 0x000CC600 (disc)
 * Callee   : `sub_CB9B0`, at 0x000CB9B0 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890424 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "duel.h"
extern "C" bool sub_CB798(Duel *, Bearer *);
extern "C" u8 sub_CB9B0(Duel *, Bearer *);
extern "C" unsigned sub_CB4D8(Duel *, Node *);
struct Turn { float f_0; bool f_4; float f_8; };
extern "C" int sub_CC060(Duel *p, Bearer *a);
int sub_CC060(Duel *p, Bearer *a)
{
    if (sub_CB798(p, a))
        return true;
    if (p->strict) {
        Node *n = lookup(key_of(a->handle));
        if (n) {
            int i = sub_CB4D8(p, n);
            Turn *t = (Turn *)&a->f_540;
            if (i != -1 && t->f_8 < p->strength[i]) {
                if (!t->f_4)
                    return false;
                sub_CC600(&p->parties[i], a->body);
            }
        }
    }
    return sub_CB9B0(p, a);
}
