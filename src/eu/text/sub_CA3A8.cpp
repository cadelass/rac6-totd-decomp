/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CA3A8`
 * Address  : 0x000CA3A8
 * Extent   : 0x000CA3A8 .. 0x000CA550 (424 bytes, 106 instructions)
 * Callee   : `sub_13C70`, at 0x00013C70 (disc)
 * Callee   : `sub_128E0`, at 0x000128E0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008903AC (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "places.h"
static inline void leave(Places *p, Ticket *t)
{
    for (u8 i = 0; i < p->count; i++) {
        if (p->places[i].node == t->node) {
            p->places[i].used--;
            return;
        }
    }
}
extern "C" void sub_CA3A8(Places *p);
void sub_CA3A8(Places *p)
{
    Ticket *next = sub_13C70(&p->tickets);
    Ticket *t;
    while ((t = next)) {
        next = t->next;
        Node *n = lookup(t->holder);
        Unit *u;
        if (!(n && (u = n->unit) && !u->table->gone(u))) {
            leave(p, t);
            sub_128E0(&p->tickets, t);
        }
    }
}
