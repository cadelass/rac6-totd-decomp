/*
 * Target   : EU (BCES00052)
 * Address  : 0x000FB4E8 (disc)
 * Extent   : 0x000FB4E8 .. 0x000FB6B4 (460 bytes, 115 instructions)
 * Callee   : `sub_13310`, at 0x00013310 (disc)
 * Callee   : `sub_11840`, at 0x00011840 (disc)
 * Callee   : `sub_CF580`, at 0x000CF580 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890F70, 0x00890F74, 0x00890F78, 0x00890F7C, 0x00890F80, 0x00890F84, 0x00890F88, 0x00890F8C, 0x00890F90, 0x00890F94, 0x00890F98 (disc)
 * FPU.h supplies the scalar root, subtraction and selects. No C credit.
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "FPU.h"
#include "../text/move.h"
typedef struct { char pad[272]; void *field; } Mover;
typedef struct { char pad[600]; unsigned long long target; char gap[752]; Mover *mover; char tail[236]; int state; } Unit;
typedef struct { char pad[16]; Vec turn, forward, position; } Node;
extern Vec sub_13310(unsigned long long);
typedef struct {
    Mover *mover;
    void *field;
    char gap[8];
    float time, scale, rate;
    char pad[20];
    Vec direction;
    char tail[20];
    int id;
    float a,b,c,d,e,f,g;
} Request;
typedef struct { char pad[4]; Node *node; char gap[8]; Unit *unit; char tail[92]; Request request; } Action;
extern int sub_11840(Node *, int, int);
extern void sub_CF580(Request *);
/* Normalize xyz only. */
static inline Vec normalized(const Vec *v)
{
    Vec d;
    float square = v->x * v->x + v->y * v->y + v->z * v->z;
    float scale = 1.0f / ppu_sqrt(square);
    float valid = ppu_fsub(square, 1.0e-30f);
    d.x = ppu_fsel(valid, v->x * scale, 1.0f);
    d.y = ppu_fsel(valid, v->y * scale, 0.0f);
    d.z = ppu_fsel(valid, v->z * scale, 0.0f);
    d.w = v->w;
    return d;
}


void sub_FB4E8(Action *a)
{
    Request *r = &a->request;
    r->mover = a->unit->mover;
    r->field = r->mover->field;
    r->time = 0;
    r->scale = 1;
    r->rate = 0.05f;
    r->id = sub_11840(a->node, 53, 0);
    r->a = 2;
    r->b = 16;
    r->c = 24;
    r->d = -1;
    r->time = 0;
    Vec at = sub_13310((unsigned)&a->unit->target);
    Vec d = vec_sub(&at, &a->node->position);
    r->direction = normalized(&d);
    r->e = 15;
    r->f = 10;
    r->g = -25;
    sub_CF580(r);
}
