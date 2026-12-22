/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CAD40`
 * Address  : 0x000CAD40
 * Extent   : 0x000CAD40 .. 0x000CADE8 (168 bytes, 42 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "user.h"
extern "C" void sub_CAD40(User *p, int id);
void sub_CAD40(User *p, int id)
{
    u8 i;
    for (i = 0; i < p->choice_count; i++) {
        if (p->choices[i].id == id) {
            p->choice_count--;
            p->choices[i] = p->choices[p->choice_count];
            p->choices[p->choice_count].id = -1;
            return;
        }
    }
}
