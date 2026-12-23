/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C9E50`
 * Address  : 0x000C9E50
 * Extent   : 0x000C9E50 .. 0x000C9F78 (296 bytes, 74 instructions)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008903AC, 0x008903B0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "../text/places.h"
#include "FPU.h"

struct V3 { float x, y, z; };
static inline float dot(const V3 &a) { return a.x * a.x + a.y * a.y + a.z * a.z; }
static inline float distance(const Vec &a, const Vec &b)
{
    V3 d = { a.x - b.x, a.y - b.y, a.z - b.z };
    return ppu_sqrt(dot(d));
}

extern "C" Place *sub_C9E50(Places *p, Vec pos);

/* The place whose node is nearest to a position. */
Place *sub_C9E50(Places *p, Vec pos)
{
    Place *best = 0;
    float nearest = 1.8446744073709552e19f;
    u8 count = p->count;
    for (u8 i = 0; i < count; i++) {
        Node *n = lookup(p->places[i].node);
        float d = distance(n->pos, pos);
        if (d < nearest) {
            nearest = d;
            best = &p->places[i];
        }
    }
    return best;
}
