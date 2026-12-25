/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F19D8 (disc)
 * Extent   : 0x000F19D8 .. 0x000F1BD0 (504 bytes, 126 instructions)
 * Callee   : `sub_11AC0`, at 0x00011AC0 (disc)
 * Callee   : `sub_D2818`, at 0x000D2818 (disc)
 * Callee   : `sub_D2080`, at 0x000D2080 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890D4C, 0x00890D50, 0x00890D54 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *
 * Steers the unit's mover towards a point of the actor's path, or stops it.
 * Not pure C evidence: the square root, the subtraction and the selects are
 * the inline assembly of `FPU.h`.
 * The names of the types and fields are provisional.
 */
#include "FPU.h"
#include "../text/move.h"

typedef struct {
    char pad0[16];
    Vec turn;
    char pad20[16];
    Vec position;
} Node;
typedef struct {
    char pad0[272];
    Node *node;
} Mover;
typedef struct {
    char pad0[1360];
    Mover *mover;
} Unit;
typedef struct {
    Vec *points;
} Path;
typedef struct {
    char pad0[16];
    Unit *unit;
    int state;
    char pad18[24];
    Path *path;
    int index;
} Actor;

extern Vec sub_11AC0(const Vec *, const Vec *);
extern void sub_D2818(unsigned long long, const Vec *, const Vec *, int);
extern void sub_D2080(unsigned long long);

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

static inline void head(Unit *u, const Vec *point)
{
    Mover *mover = u->mover;
    if (mover) {
        Node *node = mover->node;
        Vec turn, d = vec_sub(point, &node->position);
        turn = node->turn;
        d = sub_11AC0(&d, &turn);
        normalize(&d);
        sub_D2818((unsigned)mover, point, &d, 1);
    }
}

static inline void stop(Unit *u)
{
    if (u->mover)
        sub_D2080((unsigned)u->mover);
}

void sub_F19D8(Actor *a)
{
    switch (a->state) {
    case 0:
        head(a->unit, &a->path->points[a->index]);
        break;
    case 1:
        stop(a->unit);
        break;
    }
}
