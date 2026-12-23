/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C7C60`
 * Address  : 0x000C7C60
 * Extent   : 0x000C7C60 .. 0x000C8050 (1008 bytes, 252 instructions)
 * Callee   : `sub_13C10`, at 0x00013C10 (disc)
 * Callee   : `sub_C7890`, at 0x000C7890 (disc)
 * Callee   : `sub_1E2108`, at 0x001E2108 (disc)
 * Callee   : `sub_1E2100`, at 0x001E2100 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * Global   : `g_10027BF8`, at 0x10027BF8 (disc)
 * Global   : `g_10027C00`, at 0x10027C00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008902FC, 0x00890300, 0x00890304, 0x0089030C, 0x00890310,
 *            0x00890314, 0x00890318, 0x0089031C, 0x00890320 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * The names of the types and fields are provisional.
 */

#include "../text/actor.h"
#include "FPU.h"

/* The leading fields of an entry: its axes and its position. */
struct Moby {
    Vec row0, row1, row2, position;
};

/* What a guard does with the kinds of request that reach it. */
struct Guard {
    char pad_0[4];
    Word stops, weakens, reflects;
    float cosine;
    char pad_14[12];
    float amount;
    char pad_24[4];
    int active;

    /* The original tests the amount twice. */
    bool lasts() const
    {
        if (!(amount > 0.0f))
            return false;
        return !(amount <= 0.0f);
    }
    bool ready() const { return active != 0 && lasts(); }
};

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

struct Request {
    HandleRef source;
    Word flags;
    char pad_c[4];
    Targets targets;
    float amount;
    Word kind;
    Word f30;
    Word options;
    char pad_38[24];
    Vec point, direction;
};

extern "C" {
unsigned char sub_13C10(void *, int);
float sub_1E2108(Unit *);
int sub_1E2100(Unit *);
bool sub_C7890(const Guard *, const Moby *, Vec) __attribute__((visibility("hidden")));
void sub_C7C60(Guard *, Request *);
}

static inline bool is_type(const Entry *entry, int id)
{
    if (!entry->unit)
        return false;
    return sub_13C10(entry->unit, id) != 0;
}
static inline float dot(const Vec &a, const Vec &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static inline Vec add(const Vec &a, const Vec &b)
{
    Vec d = { a.x + b.x, a.y + b.y, a.z + b.z, 0.0f };
    return d;
}
/* Scales to length one; a vector with no length becomes the x axis. */
static inline void normalize(Vec &v)
{
    float square = dot(v, v);
    float scale = 1.0f / ppu_sqrt(square);
    float c = ppu_fsub(square, 1.0e-30f);
    float x = v.x * scale;
    float y = v.y * scale;
    float z = v.z * scale;
    v.x = ppu_fsel(c, x, 1.0f);
    v.y = ppu_fsel(c, y, 0.0f);
    v.z = ppu_fsel(c, z, 0.0f);
}

/* Applies a guard to a request: stops it, weakens it or reflects it. */
void sub_C7C60(Guard *guard, Request *request)
{
    Entry *source = entry_of(request->source);
    Entry *target = request->targets.first();

    if (!guard->ready())
        return;

    if (target && is_type(target, 529)) {
        Unit *unit = target->unit;
        if (sub_1E2108(unit) > 0.0f && (sub_1E2100(unit) == 1 || sub_1E2100(unit) == 4)) {
            if (request->kind == 1)
                return;
        }
    }
    if (!(request->kind & (guard->stops | guard->weakens | guard->reflects)))
        return;

    if (request->kind == 0x200) {
        if (target && !sub_C7890(guard, (const Moby *)source, target->point))
            return;
    } else {
        if (request->options & 1)
            return;
        if (!sub_C7890(guard, (const Moby *)source, request->point))
            return;
    }

    if (request->kind & guard->reflects) {
        Vec lift = { 0.0f, 0.2f, 0.0f, 0.0f };
        request->flags |= 0x840;
        request->direction = ((const Moby *)source)->row2;
        request->direction = add(request->direction, lift);
        normalize(request->direction);
        request->amount = 0.0f;
        request->f30 = 0;
    } else if (request->kind & guard->weakens) {
        request->flags |= 0x1004;
        request->amount = 0.0f;
    } else {
        request->flags |= 0x1000;
    }
}
