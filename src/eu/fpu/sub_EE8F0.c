/*
 * Target   : EU (BCES00052)
 * Address  : 0x000EE8F0 (disc)
 * Extent   : 0x000EE8F0 .. 0x000EEBB8 (712 bytes, 178 instructions)
 * Callee   : `sub_D2080`, at 0x000D2080 (disc)
 * Callee   : `sub_14000`, at 0x00014000 (disc)
 * Callee   : `sub_EE528`, at 0x000EE528 (disc)
 * Callee   : `sub_13310`, at 0x00013310 (disc)
 * Callee   : `sub_11AC0`, at 0x00011AC0 (disc)
 * Callee   : `sub_D2C10`, at 0x000D2C10 (disc)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * Global   : `g_10731DA0`, at 0x10731DA0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890C70, 0x00890C74, 0x00890C88, 0x00890C8C, 0x00890C90 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *
 * Not pure C evidence: the square root, the subtraction and the selects are
 * the inline assembly of `FPU.h`.
 * The names of the types and fields are provisional.
 */
#include "FPU.h"
#include "../text/move.h"

typedef struct { unsigned long long v; } Reference;
typedef struct {
    char pad0[600];
    Reference target;
    char pad260[752];
    void *mover;
} Unit;
typedef struct {
    char pad0[16];
    Vec turn;
    char pad20[16];
    Vec position;
} Node;
typedef struct {
    int step;
    float since;
    _Bool entered;
} Phase;
typedef struct {
    void *table;
    Node *node;
    char pad8[8];
    Unit *unit;
    Phase phase;
    char point[16];
} Actor;
struct Clock {
    char pad0[0xb4];
    float now;
};

extern struct Clock g_10731D00;
extern char g_10731DA0[];
extern unsigned char sub_14000(char *, char *, float);
extern Vec sub_13310(unsigned long long);
extern void sub_D2080(unsigned long long);
extern Vec sub_11AC0(const Vec *, const Vec *);
extern void sub_D2C10(unsigned long long, const Vec *);
extern unsigned char sub_11330(Node *);
extern void sub_EE528(unsigned long long) LOCAL;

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

static inline void head(Unit *u, const Vec *v)
{
    if (u->mover)
        sub_D2C10((unsigned)u->mover, v);
}
static inline void stop(Unit *u)
{
    if (u->mover)
        sub_D2080((unsigned)u->mover);
}

void sub_EE8F0(Actor *a)
{
    Phase *phase = &a->phase;
    unsigned int step = phase->step;
    switch (step) {
    case 0:
        stop(a->unit);
        if (sub_14000(g_10731DA0, a->point, 1.0f))
            sub_EE528((unsigned)a);
        break;
    case 1: {
        Vec at = sub_13310((unsigned)&a->unit->target);
        Vec turn, d = vec_sub(&at, &a->node->position);
        turn = a->node->turn;
        d = sub_11AC0(&d, &turn);
        normalize(&d);
        head(a->unit, &d);
        if (sub_11330(a->node)) {
            phase->entered = 1;
            phase->step = 2;
            phase->since = g_10731D00.now;
        }
        break;
    }
    case 2:
        stop(a->unit);
        break;
    }
}
