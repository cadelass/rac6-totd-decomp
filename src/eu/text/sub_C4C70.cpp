/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C4C70`
 * Address  : 0x000C4C70
 * Extent   : 0x000C4C70 .. 0x000C4F08 (664 bytes, 166 instructions)
 * Callee   : `_ZN12QueryContextC2Ebbb`, at 0x00011690 (disc)
 * Callee   : `sub_13040`, at 0x00013040 (disc)
 * Callee   : `_ZN12QueryContextD2Ev`, at 0x00011960 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890260, 0x00890264 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * Starts the swept query of an entry: from 1.5 units ahead of its unit's
 * position, along its direction, to the same point displaced by the target
 * vector times `time`.  Keeps the handle and the time of the query.
 *
 * The called destructor is the one of a base class of the context: the
 * implicit destructor hands on the plain address of the local, while the
 * constructor and the query share the extended one.  That the constructor
 * is the base's too is a hypothesis.
 * The names of the types and fields are provisional.
 */

#include "query.h"

extern "C"
void sub_C4C70(QueryState *state, QueryEntry *entry, float time)
{
    Vec4 position = entry->unit->origin->position();
    Vec4 start = position + entry->get_direction() * 1.5f;
    Vec4 end = position + state->target * time + entry->get_direction() * 1.5f;

    EntryQuery context;
    context.set(entry, entry->flags);
    state->query = sub_13040(&start, &end, 0.5f, &context);
    state->previous = state->elapsed;
}
