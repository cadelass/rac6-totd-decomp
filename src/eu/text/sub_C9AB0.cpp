/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C9AB0`
 * Address  : 0x000C9AB0
 * Extent   : 0x000C9AB0 .. 0x000C9C30 (384 bytes, 96 instructions)
 * Callee   : `sub_12830`, at 0x00012830 (disc)
 * Callee   : `sub_CAB80`, at 0x000CAB80 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890378 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "user.h"
struct ActorC { char pad_0[0x53C]; unsigned f_53c; };
struct Found { char pad_0[64]; Actor *actor; };
extern "C" unsigned g_106755B0;
extern "C" Found *sub_12830(unsigned);
extern "C" int sub_CAB80(User *, Actor *);
static inline float random_unit()
{
    unsigned v = g_106755B0 * 0x343FD + 0x269EC3;
    g_106755B0 = v >> 1;
    return (float)(v >> 8) * 5.9604645e-08f;
}
extern "C" int sub_C9AB0(User *p, ActorC *a, Vec pos);
int sub_C9AB0(User *p, ActorC *a, Vec pos)
{
    Found *f = sub_12830(a->f_53c);
    User *holder = 0;
    if (f)
        holder = (User *)f->actor;
    int id = sub_CAB80(holder, (Actor *)a);
    if (id != -1 && random_unit() < 0.2f)
        return id;
    Choice *best = 0;
    unsigned i;
    float top = -1.8446744073709552e19f;
    for (i = 0; i < p->choice_count; i++) {
        Choice *c = &p->choices[i];
        float w = p->table->weigh(p, (Actor *)a, pos, &p->choices[i]);
        if (w > top) {
            top = w;
            best = &p->choices[i];
        }
    }
    return best->id;
}
