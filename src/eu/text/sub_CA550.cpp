/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CA550`
 * Address  : 0x000CA550
 * Extent   : 0x000CA550 .. 0x000CA6B0 (352 bytes, 88 instructions)
 * Callee   : `sub_104B0`, at 0x000104B0 (disc)
 * Callee   : `sub_128E0`, at 0x000128E0 (disc)
 * Callee   : `sub_C9DD0`, at 0x000C9DD0 (disc)
 * Callee   : `sub_13920`, at 0x00013920 (disc)
 * Callee   : `sub_C9E50`, at 0x000C9E50 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "places.h"
extern "C" Place *sub_C9DD0(Places *) LOCAL;
extern "C" Place *sub_C9E50(Places *, Vec) LOCAL;
extern "C" void sub_13920(Tickets *, Node *, int);
static inline void leave(Places *p, Ticket *t)
{
    for (u8 i = 0; i < p->count; i++) {
        if (p->places[i].node == t->node) {
            p->places[i].used--;
            return;
        }
    }
}
extern "C" unsigned sub_CA550(Places *p, Actor *a);
unsigned sub_CA550(Places *p, Actor *a)
{
    Ticket *t = sub_104B0(&p->tickets, a->body);
    if (t) {
        leave(p, t);
        sub_128E0(&p->tickets, t);
    }
    Place *q = sub_C9DD0(p);
    if (q) {
        q->used++;
        sub_13920(&p->tickets, a->body, q->node);
    } else {
        q = sub_C9E50(p, a->body->pos);
        if (!q)
            return 0;
    }
    return q->node;
}
