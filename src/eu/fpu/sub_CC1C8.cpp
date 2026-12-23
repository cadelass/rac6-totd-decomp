/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CC1C8`
 * Address  : 0x000CC1C8
 * Extent   : 0x000CC1C8 .. 0x000CC3C8 (512 bytes, 128 instructions)
 * Callee   : `sub_14000`, at 0x00014000 (disc)
 * Callee   : `sub_CBC98`, at 0x000CBC98 (disc)
 * Callee   : `sub_CBBC0`, at 0x000CBBC0 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * Global   : `g_10731DA0`, at 0x10731DA0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890424, 0x00890428, 0x0089042C, 0x0089043C, 0x00890440 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "FPU.h"
#include "../text/duel.h"
struct Clock { float now; };
extern "C" Clock g_10731DA0;
extern "C" bool sub_14000(Clock *, float *, float);
extern "C" void sub_CBC98(Duel *, unsigned) LOCAL;
extern "C" float sub_CBBC0(Duel *) LOCAL;
extern "C" void sub_CC1C8(Duel *p);

static inline float greater(float a, float b)
{
    return ppu_fsel(ppu_fsub(a, b), a, b);
}

void sub_CC1C8(Duel *p)
{
    for (unsigned i = 0; i < 2; i++) {
        Party &q = p->parties[i];
        p->strength[i] = 0.0f;
        if (lookup(key_of(q.self))) {
            for (unsigned j = 0; j < (unsigned)q.limit; j++) {
                Node *n = lookup(key_of(q.others[j]));
                if (n)
                    p->strength[i] = greater(((Bearer *)n->unit)->f_548, p->strength[i]);
            }
        }
    }
    for (unsigned i = 0; i < 2; i++) {
        if (sub_14000(&g_10731DA0, &p->wait[i], 1.0f)) {
            sub_CBC98(p, i);
            p->wait[i] = sub_CBBC0(p);
        }
    }
}
