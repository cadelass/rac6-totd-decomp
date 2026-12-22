/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C9A08`
 * Address  : 0x000C9A08
 * Extent   : 0x000C9A08 .. 0x000C9AB0 (168 bytes, 42 instructions)
 * Callee   : `sub_C9960`, at 0x000C9960 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "user.h"
struct Thing;
struct ThingTable { char pad_0[56]; bool (*accepts)(Thing *, void *); };
struct Thing { ThingTable *table; };
struct Ref { unsigned id; bool fixed; };
extern "C" Thing *sub_C9960(Ref *) LOCAL;
extern "C" int sub_C9A08(Ref *r, void *what);
int sub_C9A08(Ref *r, void *what)
{
    if (r->id == 0 || r->fixed)
        return true;
    Thing *t = sub_C9960(r);
    if (t)
        return t->table->accepts(t, what);
    return false;
}
