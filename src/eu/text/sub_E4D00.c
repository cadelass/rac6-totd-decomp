/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E4D00 (disc)
 * Extent   : 0x000E4D00 .. 0x000E4DC0 (192 bytes, 48 instructions)
 * Callee   : `sub_10DC0`, at 0x00010DC0 (disc)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "action_query_e4d00.h"

typedef struct {
    char pad[16];
    Unit *unit;
    int id;
} Action;

extern int sub_10DC0(Entry *);
extern Byte sub_11330(Entry *);

int sub_E4D00(Action *a)
{
    _Bool busy = a->id != -1 && sub_10DC0(a->unit->entry) == a->id && !sub_11330(a->unit->entry);
    if (!busy) {
        int id = a->unit->table->query(a->unit, 7);
        return sub_BEE18(a->unit, id, 1);
    }
    return 0;
}
