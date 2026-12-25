/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_E9E50`
 * Address  : 0x000E9E50 (disc)
 * Extent   : 0x000E9E50 .. 0x000EA1B8 (872 bytes, 218 instructions)
 * Callee   : `sub_13C70`, at 0x00013C70 (disc)
 * Callee   : `sub_13C10`, at 0x00013C10 (disc)
 * Callee   : `sub_BBAB8`, at 0x000BBAB8 (disc)
 * Callee   : `sub_BB9A8`, at 0x000BB9A8 (disc)
 * Callee   : `sub_BAE18`, at 0x000BAE18 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890B24, 0x00890B28, 0x00890B38, 0x00890B3C, 0x00890B40 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -fno-rtti -fno-exceptions -ffunction-sections
 */

#include "places.h"
struct Mover { char pad[176]; Tickets tickets; char gap[36]; Handle target; };
struct Source { char pad[1360]; Mover *mover; };
struct Frame { char pad[32]; Vec forward; };
struct Handler { void *table; Frame *node; char pad[8]; Source *unit; };
struct Reaction { int words[11]; };
extern "C" {
bool sub_13C10(Unit *, int);
void sub_BBAB8(Reaction *);
void sub_BB9A8(Reaction *, float, unsigned, int, int, float);
unsigned char sub_BAE18(Node *, Reaction *, Vec, void *);
}

static inline Vec negate(Vec v)
{
    Vec r = { -v.x, -v.y, -v.z, -v.w };
    return r;
}

static inline void react(Handler *h, Node *n)
{
    if (n && n->unit && sub_13C10(n->unit, 903)) {
        Reaction r;
        sub_BBAB8(&r);
        sub_BB9A8(&r, 1.0f, 2, 0, 0, 0.0f);
        sub_BAE18(n, &r, negate(h->node->forward), 0);
    }
}

extern "C"
void sub_E9E50(Handler *h)
{
    Mover *m = h->unit->mover;
    if (!m)
        return;
    for (Ticket *t = sub_13C70(&m->tickets); t; t = t->next)
        react(h, lookup(t->holder));
    react(h, lookup(key_of(m->target)));
}
