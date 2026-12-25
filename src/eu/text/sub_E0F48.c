/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E0F48 (disc)
 * Extent   : 0x000E0F48 .. 0x000E1030 (232 bytes, 58 instructions)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * Callee   : `sub_E0A00`, at 0x000E0A00 (disc)
 * Callee   : `sub_E0E90`, at 0x000E0E90 (disc)
 * Callee   : `sub_E0C40`, at 0x000E0C40 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "action_query_e4d00.h"

typedef struct {
    char pad[16];
    Unit *unit;
    char pad14[136];
    Byte enabled;
} Action;

extern int sub_E0A00(Action *) __attribute__((visibility("hidden")));
extern int sub_E0E90(Action *) __attribute__((visibility("hidden")));
extern int sub_E0C40(Action *) __attribute__((visibility("hidden")));

int sub_E0F48(Action *a)
{
    if (a->enabled) {
        int id = a->unit->table->query(a->unit, 19);
        if (sub_BEE18(a->unit, id, 1))
            return 1;
    }
    if ((Byte)sub_E0A00(a))
        return 1;
    if ((Byte)sub_E0E90(a))
        return 1;
    return (Byte)sub_E0C40(a);
}
