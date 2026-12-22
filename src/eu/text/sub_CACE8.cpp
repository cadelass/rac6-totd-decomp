/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CACE8`
 * Address  : 0x000CACE8
 * Extent   : 0x000CACE8 .. 0x000CAD3C (84 bytes, 21 instructions)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008903D8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "user.h"
extern "C" State g_10731D00;
extern "C" void sub_CACE8(User *p, int id);
void sub_CACE8(User *p, int id)
{
    if (p->choice_count < 64) {
        p->choices[p->choice_count].id = id;
        p->choices[p->choice_count].weight = g_10731D00.now;
        p->choice_count++;
    }
}
