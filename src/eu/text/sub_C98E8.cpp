/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C98E8`
 * Address  : 0x000C98E8
 * Extent   : 0x000C98E8 .. 0x000C9960 (120 bytes, 30 instructions)
 * Callee   : `sub_C8250`, at 0x000C8250 (disc)
 * Callee   : `sub_C80F8`, at 0x000C80F8 (disc)
 * Callee   : `sub_C8050`, at 0x000C8050 (disc)
 * Callee   : `sub_C9498`, at 0x000C9498 (disc)
 * Callee   : `sub_C9070`, at 0x000C9070 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "mover.h"
extern "C" void sub_C8250(Mover *) LOCAL;
extern "C" void sub_C80F8(Mover *) LOCAL;
extern "C" void sub_C8050(Mover *) LOCAL;
extern "C" void sub_C9498(Mover *) LOCAL;
extern "C" void sub_C9070(Mover *) LOCAL;
extern "C" void sub_C98E8(Mover *p);
void sub_C98E8(Mover *p)
{
    if (p->active) {
        sub_C8250(p);
        sub_C80F8(p);
        sub_C8050(p);
        sub_C9498(p);
        sub_C9070(p);
    }
}
