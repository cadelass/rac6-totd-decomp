/* Target   : EU (BCES00052)
 * Symbol   : `sub_DA988`
 * Address  : 0x000DA988 (disc)
 * Extent   : 0x000DA988 .. 0x000DADB0 (1064 bytes, 266 instructions)
 * The retail extent includes the alignment nop at 0x000DADAC.
 * Callee   : `sub_10710`, at 0x00010710 (disc)
 * Callee   : `sub_11190`, at 0x00011190 (disc)
 * Callee   : `sub_12960`, at 0x00012960 (disc)
 * Callee   : `sub_12AE0`, at 0x00012AE0 (disc)
 * Callee   : `sub_13310`, at 0x00013310 (disc)
 * Callee   : `sub_13560`, at 0x00013560 (disc)
 * Callee   : `sub_13C10`, at 0x00013C10 (disc)
 * Callee   : `sub_C9960`, at 0x000C9960 (disc)
 * Callee   : `sub_CB518`, at 0x000CB518 (disc)
 * Callee   : `sub_D2080`, at 0x000D2080 (disc)
 * Callee   : `sub_D2C10`, at 0x000D2C10 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * Global   : `g_10724B24`, at 0x10724B24 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008907BC, 0x008907C0, 0x008907C4, 0x008907C8, 0x008907CC, 0x008907D0, 0x008907D4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "../text/duel.h"
#include "FPU.h"
struct Ref { unsigned id; bool fixed; };
struct Thing;
struct Owner {
    char pad[8], queue[12];
    Node *body;
    char pad18[576];
    Handle handle;
    char pad260[736];
    Ref group;
    char pad548[8];
    void *control;
};
struct Handler { char pad[4]; Node *node; char pad8[8]; Owner *owner; char pad14[8]; u8 flags; bool active; };
struct Message { int kind; Message *next; char pad8[8]; union { Handle source; int value; }; };
extern "C" {
extern bool sub_11190(Handle *);
extern Vec sub_13310(Handle *);
extern void sub_D2C10(void *, Vec *);
extern void sub_D2080(void *);
extern Message *sub_12960(char *, int);
extern bool sub_13C10(Unit *, int);
extern Thing *sub_C9960(Ref *);
extern int sub_CB518(Thing *);
extern Members *g_10724B24;
extern void sub_12AE0(unsigned short, unsigned **);
extern Message *sub_10710(int);
extern void sub_13560(char *, Message *);
}
static inline float square(const Vec &a)
{
    return a.x * a.x + a.y * a.y + a.z * a.z;
}
static inline void normalize(Vec &a)
{
    float s = square(a), r = 1.0f / ppu_sqrt(s);
    float test = ppu_fsub(s, 1e-30f);
    a.x = ppu_fsel(test, a.x * r, 1.0f);
    a.y = ppu_fsel(test, a.y * r, 0.0f);
    a.z = ppu_fsel(test, a.z * r, 0.0f);
}
static inline Vec subtract(const Vec &a, const Vec &b)
{
    Vec d = { a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w };
    return d;
}

static inline bool valid(Handle *h) { return h && sub_11190(h); }
static inline void send(Owner *u)
{
    Message *m = sub_10710(731);
    m->value = 2;
    u->body->flags |= 0x04000000;
    sub_13560(u->queue, m);
}

extern "C"
void sub_DA988(Handler *p)
{
    if (p->active && valid(&p->owner->handle)) {
        Vec dir = subtract(sub_13310(&p->owner->handle), p->node->pos);
        normalize(dir);
        if (p->owner->control)
            sub_D2C10(p->owner->control, &dir);
    } else if (p->owner->control)
        sub_D2080(p->owner->control);

    for (Message *m = sub_12960(p->owner->queue, 106); m; m = m->next) {
        Node *n = lookup(key_of(m->source));
        if (!n || !n->unit || !sub_13C10(n->unit, 185))
            continue;
        p->flags |= 1;
        Ref *ref = &p->owner->group;
        Thing *thing = ref ? sub_C9960(ref) : 0;
        if (!thing)
            continue;
        int group = sub_CB518(thing);
        Members *members = group != -1 ? &g_10724B24[group] : 0;
        if (members) {
            for (int i = 0; i < members->count; ++i) {
                unsigned *ids;
                sub_12AE0(group, &ids);
                Node *member = lookup(ids[i]);
                if (member)
                    send((Owner *)member->unit);
            }
        }
    }
}
