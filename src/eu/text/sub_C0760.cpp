/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C0760`
 * Address  : 0x000C0760
 * Extent   : 0x000C0760 .. 0x000C09B8 (600 bytes, 150 instructions)
 * Callee   : `sub_12960`, at 0x00012960 (disc)
 * Callee   : `sub_BD078`, at 0x000BD078 (disc)
 * Callee   : `sub_BC170`, at 0x000BC170 (disc)
 * Callee   : `sub_10710`, at 0x00010710 (disc)
 * Callee   : `sub_13560`, at 0x00013560 (disc)
 * Callee   : `sub_12AE0`, at 0x00012AE0 (disc)
 * Global   : `g_101D3468`, at 0x101D3468 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * Global   : `g_10724B24`, at 0x10724B24 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890164, 0x008901A4, 0x008901A8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * On acceptance, forward the target of message 105 to this unit and the
 * live units of its group as message 1259. The shared delivery operation
 * sets the entry flag before queuing the message, as in sub_BA0D8.
 * Names of types and fields are provisional.
 */

#include "lookup.h"

struct UnitEntry {
    char pad[0x68];
    unsigned flags;
};

struct Unit {
    char pad[8];
    char messages[12];
    UnitEntry *entry;
};

struct Query { char data[0x440]; };
struct MessageGroup : Unit {
    char pad18[0x108];
    Query query;
    int group_id;
};

struct Message { char pad[0x10]; Handle target; };
struct Found { char pad[0x20]; Handle target; };

extern "C" {
extern Pool g_1064FC80;
extern Group *g_10724B24;
extern struct Flags { char pad[8]; unsigned use_empty; } g_101D3468;
extern Found *sub_12960(char *, int);
extern int sub_BD078(Query *, Found *);
extern void sub_BC170(Query *, UnitEntry *);
extern Message *sub_10710(int);
extern void sub_13560(char *, Message *);
extern unsigned sub_12AE0(unsigned short, unsigned **);
extern void sub_C0760(MessageGroup *);
}

static inline unsigned char accepts(MessageGroup *owner, Found *source)
{
    int ok;
    if (g_101D3468.use_empty)
        ok = sub_BD078(&owner->query, 0);
    else
        ok = sub_BD078(&owner->query, source);
    sub_BC170(&owner->query, owner->entry);
    return ok;
}

static inline Message *copy_of(const Found *source)
{
    Message *message = sub_10710(1259);
    message->target = source->target;
    return message;
}

static inline void deliver(Unit *unit, Message *message)
{
    unit->entry->flags |= 0x04000000;
    sub_13560(unit->messages, message);
}

void sub_C0760(MessageGroup *owner)
{
    Found *source = sub_12960(owner->messages, 105);
    if (!accepts(owner, source))
        return;

    Message *message = copy_of(source);
    deliver(owner, message);

    int id = owner->group_id;
    Group *group = id == -1 ? 0 : &g_10724B24[id];
    if (group) {
        unsigned *keys;
        sub_12AE0(id, &keys);
        for (unsigned i = 0; i < group->count; ++i) {
            Node *entry = lookup(&g_1064FC80, keys[i]);
            if (entry) {
                Message *copy = copy_of(source);
                deliver(entry->unit, copy);
            }
        }
    }
}
