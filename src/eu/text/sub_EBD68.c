/*
 * Target   : EU (BCES00052)
 * Address  : 0x000EBD68 (disc)
 * Extent   : 0x000EBD68 .. 0x000EBE28 (192 bytes, 48 instructions)
 * Callee   : `sub_11190`, at 0x00011190 (disc)
 * Callee   : `sub_179740`, at 0x00179740 (disc)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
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
    char gap2[60];
    unsigned mode;
    char gap3[592];
    int first, unused, second;
    char gap4[92];
    int busy, unused2, active;
};
typedef struct {
    char pad[16];
    Unit *unit;
    char gap[76];
    float distance, value, pad2[2], radius, pad3[3], limit;
} Actor;
extern unsigned char sub_11190(unsigned long long);
extern unsigned char sub_BEE18(Unit *, int, int);

extern int sub_179740(Unit *, int);

static inline _Bool names(void *ref)
{
    return ref && sub_11190((unsigned)ref);
}

int sub_EBD68(Actor *a)
{
    if ((_Bool)(!names(a->unit->target) ||
        (a->distance <= a->radius * a->radius && a->value > a->limit))) {
        Unit *u = a->unit;
        return sub_BEE18(u, sub_179740(u, 995), 1);
    }
    return 0;
}
