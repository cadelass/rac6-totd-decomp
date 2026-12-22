/*
 * Target   : EU (BCES00052)
 * Address  : 0x000C11B0
 * Extent   : 0x000C11B0 .. 0x000C1310 (352 bytes, 88 instructions)
 * Callee   : `sub_12EF0`, at 0x00012EF0 (disc)
 * Callee   : `sub_13590`, at 0x00013590 (disc)
 * Callee   : `sub_13310`, at 0x00013310 (disc)
 * Callee   : `sub_13FA0`, at 0x00013FA0 (disc)
 * Callee   : `sub_10380`, at 0x00010380 (disc)
 * Callee   : `sub_12890`, at 0x00012890 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008901A4, 0x008901BC, 0x008901C0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "c_target.h"

extern void sub_12EF0(Reference *);
extern const Word *sub_13590(Entry *);
extern Vec sub_13310(Reference *);
extern unsigned char sub_13FA0(void *, Vec);
extern void sub_10380(TargetFilter *, Entry *, Reference *);
extern void sub_12890(TargetFilter *, Reference *);

void sub_C11B0(TargetOwner *owner, HandleRef target)
{
    Entry *entry = lookup(target);
    if (!entry)
        return;

    Reference ref;
    sub_12EF0(&ref);
    ref.handle = target.v;
    ref.flags = 0;
    const Word *flags = sub_13590(entry);
    TargetFilter *filter = &owner->filter;
    if (flags && (filter->flags & *flags)) {
        if (sub_13FA0(filter->region, sub_13310(&ref)))
            sub_10380(filter, owner->entry, &ref);
        else
            sub_12890(filter, &ref);
    }
}
