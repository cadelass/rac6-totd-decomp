/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C9C30`
 * Address  : 0x000C9C30
 * Extent   : 0x000C9C30 .. 0x000C9D78 (328 bytes, 82 instructions)
 * Global   : `g_10723AC0`, at 0x10723AC0 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890388 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "../text/user.h"
#include "C9C30_prims.h"

struct Clue { char pad_0[0x30]; Vec pos; char pad_40[0x50]; };
extern "C" Clue *g_10723AC0;
extern "C" State g_10731D00;

static inline Clue *clue(int id) { return id != -1 ? &g_10723AC0[id] : 0; }
static inline Vec position(const Actor *a) { return a->body->pos; }
static inline float flat_distance(const Vec &a, const Vec &b)
{
    float dx = a.x - b.x, dz = a.z - b.z;
    return ppu_sqrt(dx * dx + dz * dz);
}

/* The weight of a choice: how near the actor and the given place are to the
 * clue, scaled up over the five seconds after the choice was made. */
extern "C" float sub_C9C30(User *, Actor *a, Vec pos, Choice *o);
float sub_C9C30(User *, Actor *a, Vec pos, Choice *o)
{
    Clue *c = clue(o->id);
    float mine = flat_distance(position(a), c->pos);
    float weight;
    if (mine < 5.0f) {
        float t = mine / 5.0f;
        weight = t * t;
    } else
        weight = clamp((40.0f - (mine - 5.0f)) / 40.0f, 0.0f, 1.0f);
    double age = (double)g_10731D00.now - (double)o->weight;
    float off = clamp(ppu_fabs(flat_distance(pos, c->pos) - 15.0f) / 80.0f, 0.0f, 0.5f);
    return clamp((float)age / 5.0f, 0.0f, 1.0f) * (weight * (1.0f - off));
}
