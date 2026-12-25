/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F3070 (disc)
 * Extent   : 0x000F3070 .. 0x000F3308 (664 bytes, 166 instructions)
 * Callee   : `sub_F2D90`, at 0x000F2D90 (disc)
 * Callee   : `sub_17DCC0`, at 0x0017DCC0 (disc)
 * Callee   : `sub_17DCE0`, at 0x0017DCE0 (disc)
 * Callee   : `sub_11180`, at 0x00011180 (disc)
 * Callee   : `sub_12F80`, at 0x00012F80 (disc)
 * Callee   : `sub_11AC0`, at 0x00011AC0 (disc)
 * Callee   : `sub_17DD00`, at 0x0017DD00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890DA4, 0x00890DA8, 0x00890DAC, 0x00890DB0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *
 * Turns the object towards the next point of its path, once the two
 * directions of its target are close enough.
 * Not pure C evidence: the square root, the subtraction and the selects are
 * the inline assembly of `FPU.h`.
 * The names of the types and fields are provisional.
 *
 * `sub_F2D90` (converted, in this range) only reads: it returns the field at
 * 0x10 of its argument.  It is declared `pure`, what the compiler infers when
 * the two are in one translation unit; without it two loads of zero move.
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
    char pad0[1684];
    int f_694;
} Ship;
typedef struct {
    Vec *points;
} Path;
typedef struct {
    char pad0[4];
    Node *node;
    char pad8[40];
    Path *path;
    int index;
} Actor;

extern Ship *sub_F2D90(unsigned long long) __attribute__((visibility("hidden"), pure));
extern Vec sub_17DCC0(unsigned long long);
extern Vec sub_17DCE0(unsigned long long);
extern float sub_11180(float);
extern int sub_12F80(Path *, unsigned int, int);
extern Vec sub_11AC0(const Vec *, const Vec *);
extern void sub_17DD00(unsigned long long, const Vec *);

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

static inline float dot(const Vec *a, const Vec *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

void sub_F3070(Actor *a)
{
    Ship *ship = sub_F2D90((unsigned int)a);
    Vec forward = sub_17DCC0((unsigned int)ship);
    Vec wanted = sub_17DCE0((unsigned int)ship);
    if (sub_11180(dot(&forward, &wanted)) <= 0.1f) {
        Vec turn, d;
        a->index = sub_12F80(a->path, a->index, 1);
        d = vec_sub(&a->path->points[a->index], &a->node->position);
        if (ship->f_694 == 0) {
            turn = a->node->turn;
            d = sub_11AC0(&d, &turn);
        }
        normalize(&d);
        sub_17DD00((unsigned int)ship, &d);
    }
}
