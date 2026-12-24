/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_D5518`
 * Address  : 0x000D5518 (disc)
 * Extent   : 0x000D5518 .. 0x000D5684 (364 bytes, 91 instructions)
 * Callee   : `sub_BBAB8`, at 0x000BBAB8 (disc)
 * Callee   : `sub_BBB48`, at 0x000BBB48 (disc)
 * Callee   : `sub_BB9A8`, at 0x000BB9A8 (disc)
 * Callee   : `_ZN12QueryContextC1Eiii`, at 0x00011690 (disc)
 * Callee   : `sub_B9DC8`, at 0x000B9DC8 (disc)
 * Callee   : `_ZN12QueryContextD1Ev`, at 0x00011960 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890648, 0x0089064C, 0x00890650 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * Sends the reaction of the object's node, or of the node that one refers
 * to, to what is within half a unit of the object's node, then calls the
 * object's seventh virtual routine.
 *
 * The names of the types and fields are provisional.
 */

#include "react.h"

extern "C"
void sub_D5518(Reactor *self)
{
    Reaction reaction;
    Node *subject = subject_of(self->node);
    sub_BBAB8(&reaction);
    sub_BBB48(&reaction, subject, 1);
    sub_BB9A8(&reaction, self->amount, 0x8000, 2, 4, 0.0f);

    QueryContext context(7, 0, 0);
    context.entry = subject;
    sub_B9DC8(&self->node->position, 0.5f, &context, &reaction);
    self->v6();
}
