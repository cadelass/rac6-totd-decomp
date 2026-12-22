/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C7528`
 * Address  : 0x000C7528
 * Extent   : 0x000C7528 .. 0x000C7828 (768 bytes, 192 instructions)
 * Callee   : `sub_BBAB8`, at 0x000BBAB8 (disc)
 * Callee   : `sub_BBB48`, at 0x000BBB48 (disc)
 * Callee   : `sub_BB9A8`, at 0x000BB9A8 (disc)
 * Callee   : `sub_BAE18`, at 0x000BAE18 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * Global   : `g_10027BF8`, at 0x10027BF8 (disc)
 * Global   : `g_10027C00`, at 0x10027C00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008902E0, 0x008902E4, 0x008902E8,
 *            0x008902EC, 0x008902F0, 0x008902F4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */

#include "actor.h"

struct ReactionState {
    int active;
    float amount;
};
struct Reaction {
    char padding[44];
};

extern "C" void sub_BBAB8(Reaction *);
extern "C" void sub_BBB48(Reaction *, Entry *, int);
extern "C" void sub_BB9A8(Reaction *, float, int, int, int, float);
extern "C" unsigned char sub_BAE18(Entry *, Reaction *, Vec, void *);

static inline Word key_of(const HandleRef &h) { return (g_10027BF0 & h.v) >> g_10027BD0; }
static inline Entry *entry_at(Word id)
{
    Word index = id & 0xffff;
    if (index > g_1064FC80.last)
        return 0;
    Entry *entry = &g_1064FC80.entries[index];
    int different = (int)((entry->id - id) | (id - entry->id)) >> 31;
    return (Entry *)((Word)entry & ~different);
}
static inline Entry *entry_of(const HandleRef &h) { return entry_at(key_of(h)); }
static inline bool given(const HandleRef &h) { return (h.v & g_10027BF8) != g_10027C00; }

struct Targets {
    HandleRef h[3];
    /* The entry of the first handle that names one. */
    Entry *first() const
    {
        if (given(h[0]))
            return entry_of(h[0]);
        if (given(h[1]))
            return entry_of(h[1]);
        if (given(h[2]))
            return entry_of(h[2]);
        return 0;
    }
};
struct ReactionRequest {
    HandleRef source;
    unsigned int flags;
    char padding0c[4];
    Targets targets;
    char padding28[4];
    unsigned int kind;
};

static inline bool accepted(const ReactionRequest *r)
{
    if (r->kind & 1)
        return true;
    return (r->kind & 0x4000) != 0;
}
static inline Vec subtract(const Vec &a, const Vec &b)
{
    Vec d;
    d.x = a.x - b.x;
    d.y = a.y - b.y;
    d.z = a.z - b.z;
    d.w = a.w - b.w;
    return d;
}

extern "C" void sub_C7528(ReactionState *state, ReactionRequest *request);
/* Answers a request: the target reacts to its source, away from it. */
void sub_C7528(ReactionState *state, ReactionRequest *request)
{
    if (state->active == 0)
        return;

    Entry *source = entry_of(request->source);
    switch (state->active) {
    case 1:
        if (accepted(request)) {
            if (state->amount > 0.0f) {
                Reaction reaction;
                sub_BBAB8(&reaction);
                sub_BBB48(&reaction, source, 1);
                sub_BB9A8(&reaction, state->amount, 1024, 0, 0, 0.0f);
                Entry *target = request->targets.first();
                sub_BAE18(target, &reaction, subtract(target->point, source->point), 0);
                request->flags |= 0x220;
            }
        } else if (request->kind == 1024) {
            request->flags |= 0x20;
        }
        break;
    }
}
