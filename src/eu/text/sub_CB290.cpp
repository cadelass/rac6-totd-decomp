/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CB290`
 * Address  : 0x000CB290
 * Extent   : 0x000CB290 .. 0x000CB3A8 (280 bytes, 70 instructions)
 * Callee   : `sub_13300`, at 0x00013300 (disc)
 * Global   : `g_10723AD4`, at 0x10723AD4 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * Global   : `g_10650288`, at 0x10650288 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008903D8, 0x008903E0, 0x008903F0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "user.h"
struct Group { int f_0; unsigned short *ids; short f_8; unsigned short count; int f_c; };
extern "C" State g_10731D00;
extern "C" Group *g_10723AD4;
extern "C" Handle g_10650288;
extern "C" void sub_13300(User *);
static inline int least(int a, int b)
{
    int d = b - a;
    return a + (d & (d >> 31));
}
extern "C" void sub_CB290(User *p);
void sub_CB290(User *p)
{
    u8 i;
    sub_13300(p);
    if (p->group != -1) {
        Group *g = &g_10723AD4[p->group];
        if (g) {
            p->choice_count = least(g->count, 64);
            for (i = 0; i < p->choice_count; i++) {
                p->choices[i].id = g->ids[i];
                p->choices[i].weight = g_10731D00.now;
            }
        }
    }
    for (i = 0; i < 64; i++) {
        p->claims[i].user = g_10650288;
        p->claims[i].id = -1;
    }
}
