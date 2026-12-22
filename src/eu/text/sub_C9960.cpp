/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C9960`
 * Address  : 0x000C9960
 * Extent   : 0x000C9960 .. 0x000C9A08 (168 bytes, 42 instructions)
 * Callee   : `sub_12830`, at 0x00012830 (disc)
 * Callee   : `sub_13E00`, at 0x00013E00 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "user.h"
struct Thing;
struct ThingTable { char pad_0[56]; bool (*accepts)(Thing *, void *); };
struct Thing { ThingTable *table; };
struct Found { char pad_0[64]; Thing *thing; };
struct Ref { unsigned id; bool fixed; };
extern "C" Found *sub_12830(unsigned);
extern "C" bool sub_13E00(Thing *, int);
extern "C" Thing *sub_C9960(Ref *r);
Thing *sub_C9960(Ref *r)
{
    Thing *out = 0;
    Found *f = sub_12830(r->id);
    if (f) {
        Thing *t = f->thing;
        if (t) {
            bool ok = sub_13E00(t, 800);
            out = t;
            if (!ok) {
                out = 0;
                r->id = 0;
            }
            return out;
        }
    }
    r->id = 0;
    return out;
}
