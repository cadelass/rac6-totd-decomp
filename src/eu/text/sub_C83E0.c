/*
 * Target   : EU (BCES00052)
 * Address  : 0x000C83E0
 * Extent   : 0x000C83E0 .. 0x000C8580 (416 bytes, 104 instructions)
 * Callee   : `sub_13690`, at 0x00013690 (disc)
 * Callee   : `sub_12C30`, at 0x00012C30 (disc)
 * Callee   : `sub_137E0`, at 0x000137E0 (disc)
 * Callee   : `sub_11070`, at 0x00011070 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890324, 0x00890338, 0x0089033C, 0x00890340 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "actor.h"

typedef struct {
    char padding[20];
    Entry *entry;
} Holder;

typedef struct {
    char padding[64];
    Holder *holder;
} Host;

typedef struct {
    char padding[4];
    Host *host;
    char padding08[20];
    unsigned int effect;
    unsigned int style;
    char padding24[60];
    Vec location;
    char padding70[4];
    int handle;
    float angle, radius;
} SpawnState;

typedef struct {
    Entry *entry;
    char padding[96];
    int value;
    char padding68[22];
    unsigned char enabled;
} EffectRequest;

extern void *sub_13690(int);
extern int sub_12C30(Vec *, Vec *, const void *, float, float, float,
                     float, float, unsigned int, unsigned int, unsigned int);
extern void sub_137E0(EffectRequest *, int);
extern void sub_11070(unsigned int *, EffectRequest *);

static inline Vec zero(void)
{
    Vec value;
    value.x = 0.0f;
    value.y = 0.0f;
    value.z = 0.0f;
    value.w = 0.0f;
    return value;
}

int sub_C83E0(SpawnState *state)
{
    if (!sub_13690(state->handle)) {
        Vec first = zero();
        Vec second = zero();
        float angle = state->angle * 0.01745329238474369f;
        float radius = state->radius;
        state->handle = sub_12C30(&first, &second, &state->location,
            radius - 1.0f, radius, angle - 0.03490658476948738f, angle,
            100.0f, 1, state->style, 4);
        if (state->host->holder) {
            EffectRequest request;
            unsigned int effect;
            sub_137E0(&request, 111);
            Host *host = state->host;
            request.enabled = 1;
            Entry *entry = host->holder->entry;
            request.value = 1;
            request.entry = entry;
            sub_11070(&effect, &request);
            state->effect = effect;
        }
    }
    return state->handle;
}
