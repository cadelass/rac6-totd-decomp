/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C5468`
 * Address  : 0x000C5468
 * Extent   : 0x000C5468 .. 0x000C5990 (1320 bytes, 330 instructions)
 * Callee   : `_ZN12QueryContextC2Ebbb`, at 0x00011690 (disc)
 * Callee   : `sub_13040`, at 0x00013040 (disc)
 * Callee   : `_ZN12QueryContextD2Ev`, at 0x00011960 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890260, 0x00890264, 0x0089026C, 0x00890270 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * Performs two swept queries from the same position, advancing along
 * the target vector by time and by 0.5. Each query has its own context.
 *
 * The called destructor is the one of a base class of the context: the
 * implicit destructor hands on the plain address of the local, while the
 * constructor and the query share the extended one.  That the constructor
 * is the base's too is a hypothesis.
 * The names of the types and fields are provisional.
 */

#include "query.h"

extern "C"
void sub_C5468(QueryState *state, QueryEntry *entry, float time, float depth)
{
    Vec4 position = entry->unit->origin->position();

    {
        Vec4 start = position + state->target * time
                   + entry->get_direction() * 1.5f;
        Vec4 end = start - entry->get_direction() * depth
                 + entry->get_direction() * 1.5f;

        EntryQuery context;
        context.set(entry, entry->flags);
        state->narrow[0] = sub_13040(&start, &end, 0.25f, &context);
    }

    {
        Vec4 start = position + state->target * 0.5f
                   + entry->get_direction() * 1.5f;
        Vec4 end = start - entry->get_direction() * depth
                 + entry->get_direction() * 1.5f;

        EntryQuery context;
        context.set(entry, entry->flags);
        state->narrow[1] = sub_13040(&start, &end, 0.1f, &context);
    }
}
