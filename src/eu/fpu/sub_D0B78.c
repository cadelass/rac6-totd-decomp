/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D0B78 (disc)
 * Extent   : 0x000D0B78 .. 0x000D0E38 (704 bytes, 176 instructions)
 * Callee   : `sub_11AC0`, at 0x00011AC0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008904F4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *
 * The scalar square root uses FPU.h. This is not pure C evidence.
 */
#include "../text/move.h"
#include "FPU.h"

typedef struct {
    char pad[16];
    Vec turn, pad20, position;
} Leader;
typedef struct {
    void *actor;
    Leader *leader;
    char gap[24];
    Vec position, fallback;
    float start;
} State;
extern Vec sub_11AC0(const Vec *, const Vec *);

Vec sub_D0B78(State *s)
{
    if (s->start != -1.f) {
        Vec turn;
        Vec delta = vec_sub(&s->position, &s->leader->position);
        turn = s->leader->turn;
        delta = sub_11AC0(&delta, &turn);
        float distance = ppu_sqrt(delta.x*delta.x + delta.y*delta.y + delta.z*delta.z);
        if (distance < s->start)
            return s->fallback;
        return vec_sub(&s->position, &s->leader->position);
    }
    return vec_sub(&s->position, &s->leader->position);
}
