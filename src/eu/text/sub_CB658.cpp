/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CB658`
 * Address  : 0x000CB658
 * Extent   : 0x000CB658 .. 0x000CB798 (320 bytes, 80 instructions)
 * Callee   : `sub_CC708`, at 0x000CC708 (disc)
 * Callee   : `sub_12AE0`, at 0x00012AE0 (disc)
 * Global   : `g_10724B24`, at 0x10724B24 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890400, 0x00890404 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "duel.h"
extern "C" Members *g_10724B24;
extern "C" void sub_12AE0(unsigned short, unsigned **);
extern "C" void sub_CB658(Duel *p);
void sub_CB658(Duel *p)
{
    if (p->group != -1) {
        for (unsigned i = 0; i < 2; i++) {
            Party &q = p->parties[i];
            q.limit = p->limit;
            sub_CC708(&q);
        }
        Members *m = p->group != -1 ? &g_10724B24[p->group] : 0;
        unsigned *ids;
        sub_12AE0(p->group, &ids);
        for (unsigned i = 0; i < m->count; i++) {
            Node *n = lookup(ids[i]);
            if (n)
                ((Bearer *)n->unit)->f_540 = p->leader->f_54;
        }
    }
}
