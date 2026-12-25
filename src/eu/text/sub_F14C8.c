/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F14C8 (disc)
 * Extent   : 0x000F14C8 .. 0x000F15D0 (264 bytes, 66 instructions)
 * Callee   : `sub_11190`, at 0x00011190 (disc)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

typedef struct Unit Unit;
typedef struct {
    char pad[88];
    int (*get)(Unit *, int);
} Table;
struct Unit {
    Table *table;
    char gap[16];
    void *node;
    char pad[576], target[8];
};
typedef struct {
    char head[4]; void *node; char tail[8];
    Unit *unit;
} Actor;
extern unsigned char sub_11190(unsigned long long);
extern unsigned char sub_BEE18(Unit *, int, int);
extern unsigned char sub_11330(void *);

static inline _Bool names(void *ref)
{
    return ref && sub_11190((unsigned)ref);
}

int sub_F14C8(Actor *a)
{
    if (sub_11330(a->node)) {
        if (!names(a->unit->target)) {
            int id = a->unit->table->get(a->unit, 3);
            if (sub_BEE18(a->unit, id, 1))
                return 1;
        }
        int id = a->unit->table->get(a->unit, 8);
        return sub_BEE18(a->unit, id, 1);
    }
    return 0;
}
