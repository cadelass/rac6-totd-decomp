/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D0058 (disc)
 * Extent   : 0x000D0058 .. 0x000D022C (468 bytes, 117 instructions)
 * Callee   : `sub_CF9A0`, at 0x000CF9A0 (disc)
 * Callee   : `sub_107C0`, at 0x000107C0 (disc)
 * Callee   : `sub_CFC58`, at 0x000CFC58 (disc)
 * Callee   : `sub_CFB48`, at 0x000CFB48 (disc)
 * Callee   : `sub_11AC0`, at 0x00011AC0 (disc)
 * Callee   : `sub_CFD10`, at 0x000CFD10 (disc)
 * Callee   : `sub_D2AC0`, at 0x000D2AC0 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008904C4, 0x008904C8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "move.h"

typedef struct {
    char pad[164];
    float step;
} Clock;

typedef struct {
    void *actor;
    Body *body;
    char pad8[24];
    float from[3];
    float result;
    char pad30[16];
    struct Target *target;
    char pad44[12];
    Vec aim;
    float time;
    char pad64[8];
    float range;
    _Bool smooth, fixed;
} Shot;

extern Clock g_10731D00;
extern float sub_CF9A0(unsigned long long, struct Target *, float, _Bool) LOCAL;
extern float sub_107C0(float, float, float *, float, float, float, float);
extern float sub_CFC58(unsigned long long, struct Target *, float, float, _Bool) LOCAL;
extern Vec sub_CFB48(unsigned long long, struct Target *, float, _Bool) LOCAL;
extern Vec sub_11AC0(const Vec *, const Vec *);
extern Vec sub_CFD10(unsigned long long, struct Target *, float, float, _Bool) LOCAL;
extern void sub_D2AC0(void *, const Vec *, const Vec *);

void sub_D0058(Shot *self)
{
    float goal = sub_CF9A0((unsigned)self, self->target, self->time, 0);
    goal = sub_107C0(0.0f, goal, &self->result, self->from[0], self->from[1],
                     self->from[2], g_10731D00.step);
    self->time = sub_CFC58((unsigned)self, self->target, self->time, goal, self->fixed);
    Vec offset = sub_CFB48((unsigned)self, self->target, self->time, 0);
    Vec aim = vec_sub(&offset, &self->body->position);
    if (self->smooth)
        aim = sub_11AC0(&aim, &self->aim);
    Vec lead = sub_CFD10((unsigned)self, self->target, self->time, self->range, 0);
    sub_D2AC0(self->actor, &aim, &lead);
}
