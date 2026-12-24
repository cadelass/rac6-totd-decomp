/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_D2080`
 * Address  : 0x000D2080 (disc)
 * Extent   : 0x000D2080 .. 0x000D2140 (192 bytes, 48 instructions)
 * Callee   : `sub_126A0`, at 0x000126A0 (disc)
 * Callee   : `sub_13BD0`, at 0x00013BD0 (disc)
 * Callee   : `sub_131D0`, at 0x000131D0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * Moves the object to where it is, along the direction of its goal.
 */
#include "chaser.h"

extern "C" void sub_D2080(Chaser *self);
void sub_D2080(Chaser *self)
{
    self->direction = self->goal->direction;
    self->before();
    move(self, self->position);
}
