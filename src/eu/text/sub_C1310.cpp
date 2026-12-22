/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C1310`
 * Address  : 0x000C1310
 * Extent   : 0x000C1310 .. 0x000C14B0 (416 bytes, 104 instructions)
 * Callee   : `sub_12960`, at 0x00012960 (disc)
 * Callee   : `sub_13590`, at 0x00013590 (disc)
 * Callee   : `sub_C11B0`, at 0x000C11B0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008901A4, 0x008901BC, 0x008901C0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
extern "C" {
#include "c_target.h"

typedef struct { char pad[16]; HandleRef target; } TargetMessage;

extern void *sub_12960(void *, int);
extern const Word *sub_13590(Entry *);
extern void sub_C1310(TargetOwner *owner);
}

static inline Word key_of(const HandleRef &h) { return (g_10027BF0 & h.v) >> g_10027BD0; }
static inline Entry *entry_at(Word id)
{
    Word index = id & 0xffff;
    if (index > g_1064FC80.last)
        return 0;
    Entry *entry = &g_1064FC80.entries[index];
    int different = (int)((entry->id - id) | (id - entry->id)) >> 31;
    return (Entry *)((Word)entry & ~different);
}
static inline Entry *entry_of(const HandleRef &h) { return entry_at(key_of(h)); }
static inline bool has_flags(const HandleRef &h)
{
    Entry *entry = entry_of(h);
    return entry && sub_13590(entry);
}
static inline Word flags_of(const HandleRef &h) { return *sub_13590(entry_of(h)); }

/* Takes the target a message names, unless its flags rule it out. */
void sub_C1310(TargetOwner *owner)
{
    void *found = sub_12960(owner->messages, 1259);
    if (!found)
        return;

    TargetMessage *message = (TargetMessage *)found;
    owner->state = 2;
    if (!has_flags(message->target))
        return;
    if ((flags_of(message->target) & 0x2810) == 0)
        sub_C11B0(owner, message->target);
}
