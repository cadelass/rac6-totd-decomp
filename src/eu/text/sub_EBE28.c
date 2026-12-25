/*
 * Target   : EU (BCES00052)
 * Address  : 0x000EBE28 (disc)
 * Extent   : 0x000EBE28 .. 0x000EBF00 (216 bytes, 54 instructions)
 * Callee   : `sub_EBD68`, at 0x000EBD68 (disc)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890BD4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "action_query_e4d00.h"

typedef struct {
    char pad[16];
    Unit *unit;
    char pad14[120];
    unsigned short mode;
    float value;
} Action;

extern int sub_EBD68(Action *) __attribute__((visibility("hidden")));

int sub_EBE28(Action *a)
{
    if (a->value <= 0.0f) {
        if (a->mode == 0) {
            int id = a->unit->table->query(a->unit, 13);
            return sub_BEE18(a->unit, id, 1);
        } else
            return (Byte)sub_EBD68(a);
    }
    return 0;
}
