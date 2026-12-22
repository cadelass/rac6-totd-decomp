/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CBC98`
 * Address  : 0x000CBC98
 * Extent   : 0x000CBC98 .. 0x000CC060 (968 bytes, 242 instructions)
 * Callee   : `sub_12AE0`, at 0x00012AE0 (disc)
 * Callee   : `sub_CC600`, at 0x000CC600 (disc)
 * Callee   : `sub_CC668`, at 0x000CC668 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * Global   : `g_10724B24`, at 0x10724B24 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890424, 0x00890428, 0x0089042C, 0x00890430,
 *            0x00890434, 0x00890438 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "duel.h"
extern "C" Members *g_10724B24;
extern "C" void sub_12AE0(unsigned short, unsigned **);
struct Turn { float f_0; bool f_4; float f_8; };

static inline float square_distance(const Vec &a, const Vec &b)
{
    float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}
static inline bool ready(Duel *p, Turn *t, unsigned i)
{
    return !p->strict || t->f_8 >= p->strength[i];
}
static inline Node *target(Bearer *b) { return lookup(key_of(b->handle)); }

/* The one of the nodes a party faces that is farthest from its own. */
static inline Node *farthest(Party &q, Node *n, float &far)
{
    Node *last = 0;
    if (n) {
        for (unsigned j = 0; j < q.limit; j++) {
            Node *m = lookup(key_of(q.others[j]));
            if (m) {
                float d = square_distance(n->pos, m->pos);
                if (d > far) {
                    far = d;
                    last = m;
                }
            }
        }
    }
    return last;
}

/* Changes the farthest node a party faces for a nearer one of the group. */
extern "C" void sub_CBC98(Duel *p, unsigned i);
void sub_CBC98(Duel *p, unsigned i)
{
    Party &q = p->parties[i];
    Node *n = lookup(key_of(q.self));
    float far = 0.0f;
    Node *last = farthest(q, n, far);
    if (last) {
        Members *m = p->group != -1 ? &g_10724B24[p->group] : 0;
        unsigned *ids;
        sub_12AE0(p->group, &ids);
        Node *first = 0;
        float near = 1.8446744073709552e19f;
        for (unsigned j = 0; j < m->count; j++) {
            Node *c = lookup(ids[j]);
            if (c) {
                Bearer *b = (Bearer *)c->unit;
                Turn *t = (Turn *)&b->f_540;
                if (ready(p, t, i)) {
                    if (target(b) == n) {
                        float d = square_distance(n->pos, c->pos);
                        if (d < near && !t->f_4) {
                            near = d;
                            first = c;
                        }
                    }
                }
            }
        }
        if (first && last != first && far > near) {
            sub_CC600(&q, last);
            sub_CC668(&q, first);
        }
    }
}
