/*
 * Target   : EU (BCES00052)
 * Address  : 0x000FC3B0 (disc)
 * Extent   : 0x000FC3B0 .. 0x000FC540 (400 bytes, 100 instructions)
 * Callee   : `sub_12830`, at 0x00012830 (disc)
 * Callee   : `sub_CA550`, at 0x000CA550 (disc)
 * Callee   : `sub_C11B0`, at 0x000C11B0 (disc)
 * Callee   : `sub_13310`, at 0x00013310 (disc)
 * Callee   : `sub_FB248`, at 0x000FB248 (disc)
 * Callee   : `sub_FB6B8`, at 0x000FB6B8 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890F98, 0x00890FD8, 0x00890FDC (disc)
 * The scalar subtraction and select use FPU.h and earn no C credit.
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "FPU.h"

typedef struct __attribute__((aligned(16))) { float x,y,z,w; } Vec;
typedef struct Unit Unit;
typedef struct { char pad[128]; float (*value)(Unit *); } Table;
struct Unit { Table *table; char gap[596]; unsigned long long target; char gap2[728]; void *owner; };
typedef struct { char pad[16]; Unit *unit; int state; char gap[224]; float value, limit; } Action;
typedef struct { char pad[64]; void *places; } Owner;
typedef struct { char pad[72]; unsigned long long handle; char gap[20]; unsigned id; char tail[280]; } Entry;
extern struct { Entry *entries; char pad[12]; unsigned count; } g_1064FC80;
extern Owner *sub_12830(void *);
extern unsigned sub_CA550(void *, Unit *);
extern void sub_C11B0(Unit *, unsigned long long);
extern Vec sub_13310(void *);
extern unsigned char sub_FB248(Action *) __attribute__((visibility("hidden")));
extern void sub_FB6B8(Action *, int) __attribute__((visibility("hidden")));

static inline Entry *lookup(unsigned id)
{
    unsigned i = (unsigned short)id;
    if (i <= g_1064FC80.count) {
        Entry *e = &g_1064FC80.entries[i];
        unsigned v = e->id;
        int different = (int)((v-id) | (id-v)) >> 31;
        return (Entry *)((unsigned)e & ~different);
    }
    return 0;
}
void sub_FC3B0(Action *a)
{
    Owner *owner = sub_12830(a->unit->owner);
    if (owner && owner->places) {
        Entry *e = lookup(sub_CA550(owner->places, a->unit));
        if (e)
            sub_C11B0(a->unit, e->handle);
        else
            sub_13310(&a->unit->target);
    } else {
        sub_13310(&a->unit->target);
    }
    if (!sub_FB248(a)) {
        if (a->limit <= 0.0f)
            a->limit = a->unit->table->value(a->unit);
        float cap = a->limit * 0.9f;
        a->value = ppu_fsel(ppu_fsub(cap, a->value), a->value, cap);
        sub_FB6B8(a, 2);
        a->state = 0;
    }
}
