/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CAC10`
 * Address  : 0x000CAC10
 * Extent   : 0x000CAC10 .. 0x000CACE8 (216 bytes, 54 instructions)
 * Global   : `g_10723AC0`, at 0x10723AC0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008903D0, 0x008903D4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "../text/user.h"
#include "FPU.h"
struct Clue { char pad_0[0x30]; Vec pos; char pad_40[0x50]; };
extern "C" Clue *g_10723AC0;

struct V3 { float x, y, z; };
static inline float dot(const V3 &a) { return a.x * a.x + a.y * a.y + a.z * a.z; }
static inline float distance(const Vec &a, const Vec &b)
{
    V3 d = { a.x - b.x, a.y - b.y, a.z - b.z };
    return ppu_sqrt(dot(d));
}
static inline Clue *clue(int id) { return id != -1 ? &g_10723AC0[id] : 0; }

/* The id of the offered clue nearest to `pos`, or -1. */
extern "C" int sub_CAC10(User *p, Actor *, Vec pos);
int sub_CAC10(User *p, Actor *, Vec pos)
{
    int best = -1;
    float nearest = 1.8446744073709552e19f;
    u8 i;
    for (i = 0; i < p->choice_count; i++) {
        int id = p->choices[i].id;
        Clue *c = clue(id);
        if (c) {
            float d = distance(pos, c->pos);
            if (d < nearest) {
                nearest = d;
                best = id;
            }
        }
    }
    return best;
}
