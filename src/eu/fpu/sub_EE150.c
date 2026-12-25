/*
 * Target   : EU (BCES00052)
 * Address  : 0x000EE150 (disc)
 * Extent   : 0x000EE150 .. 0x000EE3C8 (632 bytes, 158 instructions)
 * Callee   : `sub_13310`, at 0x00013310 (disc)
 * Callee   : `sub_11AC0`, at 0x00011AC0 (disc)
 * Callee   : `sub_17AD80`, at 0x0017AD80 (disc)
 * Callee   : `sub_179FD0`, at 0x00179FD0 (disc)
 * Callee   : `sub_10DC0`, at 0x00010DC0 (disc)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890C54, 0x00890C58, 0x00890C5C, 0x00890C60 (disc)
 * Uses the scalar square root, subtraction and selects in FPU.h.
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "FPU.h"
#include "../text/move.h"

typedef struct { unsigned long long v; } Reference;
typedef struct {
    char head[20];
    void *node;
    char pad0[576];
    Reference target;
    char pad260[752];
    void *mover;
} Unit;
typedef struct {
    char pad0[16];
    Vec turn;
    Vec forward;
    Vec position;
} Node;
typedef struct {
    void *table;
    Node *node;
    char pad8[8];
    Unit *unit;
    int state, id;
    char gap[120];
    unsigned char enabled;
} Actor;


extern Vec sub_13310(unsigned long long);

extern Vec sub_11AC0(const Vec *, const Vec *);


/* Normalize xyz only. */
static inline void normalize(Vec *v)
{
    float square = v->x * v->x + v->y * v->y + v->z * v->z;
    float scale = 1.0f / ppu_sqrt(square);
    float valid = ppu_fsub(square, 1.0e-30f);
    v->x = ppu_fsel(valid, v->x * scale, 1.0f);
    v->y = ppu_fsel(valid, v->y * scale, 0.0f);
    v->z = ppu_fsel(valid, v->z * scale, 0.0f);
}

extern int sub_17AD80(Unit *);
extern void sub_179FD0(Unit *);
extern int sub_10DC0(void *);
extern unsigned char sub_11330(void *);

void sub_EE150(Actor *a)
{
    switch (a->state) {
    case 0: {
        Vec at = sub_13310((unsigned)&a->unit->target);
        Vec turn, d = vec_sub(&at, &a->node->position);
        turn = a->node->turn;
        d = sub_11AC0(&d, &turn);
        normalize(&d);
        Vec f = a->node->forward;
        if (d.x*f.x + d.y*f.y + d.z*f.z > 0.95f) {
            a->state = 1;
            a->id = sub_17AD80(a->unit);
        }
        break;
    }
    case 1:
        sub_179FD0(a->unit);
        if ((_Bool)(sub_10DC0(a->unit->node) != a->id || sub_11330(a->unit->node)))
            a->state = 2;
        break;
    }
}
