/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CA718`
 * Address  : 0x000CA718
 * Extent   : 0x000CA718 .. 0x000CAAE0 (968 bytes, 242 instructions)
 * Callee   : `sub_104B0`, at 0x000104B0 (disc)
 * Callee   : `sub_13C70`, at 0x00013C70 (disc)
 * Callee   : `sub_133A0`, at 0x000133A0 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008903AC, 0x008903C0, 0x008903C4, 0x008903C8, 0x008903CC (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */

#include "FPU.h"
#include "../text/places.h"
#include "../text/duel.h"

extern "C" void sub_133A0(Vec *, const Vec *, const Vec &);

static inline Vec subtract(const Vec &a, const Vec &b)
{
    Vec d = { a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w };
    return d;
}

static inline Vec up()
{
    Vec v;
    v.x = 0.0f;
    v.y = 1.0f;
    v.z = 0.0f;
    v.w = 0.0f;
    return v;
}

static inline float length(const Vec &a)
{
    return ppu_sqrt(a.x * a.x + a.y * a.y + a.z * a.z);
}

extern "C" int sub_CA718(Places *p, Bearer *a);
int sub_CA718(Places *p, Bearer *a)
{
    Node *n = lookup(key_of(a->handle));
    if (!n)
        return false;
    Ticket *held = sub_104B0(&p->tickets, a->body);
    if (!held) {
        Ticket *next = sub_13C70(&p->tickets);
        if (!next)
            return false;
        Vec d = subtract(n->pos, a->body->pos);
        sub_133A0(&d, &d, up());
        float mine = length(d);
        float far = 0.0f;
        Node *last = 0;
        Ticket *t;
        while ((t = next)) {
            next = t->next;
            Node *m = lookup(t->holder);
            if (m) {
                Vec e = subtract(n->pos, m->pos);
                sub_133A0(&e, &e, up());
                float theirs = length(e);
                if (mine < theirs && far < theirs) {
                    far = theirs;
                    last = m;
                }
            }
        }
        if (last) {
            held = sub_104B0(&p->tickets, last);
            if (held)
                held->holder = last->key;
        }
    }
    return held != 0;
}
