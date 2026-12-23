/*
 * Target   : EU (BCES00052)
 * Address  : 0x000C37D0
 * Extent   : 0x000C37D0 .. 0x000C3A08 (568 bytes, 142 instructions)
 * Callee   : `sub_125D0`, at 0x000125D0 (disc)
 * Callee   : `sub_137E0`, at 0x000137E0 (disc)
 * Callee   : `sub_11070`, at 0x00011070 (disc)
 * Callee   : `sub_103E0`, at 0x000103E0 (disc)
 * Global   : `g_10731DA0`, at 0x10731DA0 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0089021C, 0x00890228, 0x0089022C, 0x00890230, 0x00890234 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "FPU.h"
typedef struct { unsigned short index, generation; } EffectKey;
typedef struct { char pad[0x14]; void *entry; } EffectOwner;
typedef struct { char pad[0x40]; EffectOwner *owner; } EffectEntry;
typedef struct {
    char pad[4];
    EffectEntry *entry;
    char pad8[0xa];
    EffectKey left, right;
    char pad1a[0x36];
    float left_timer, right_timer;
    unsigned char left_active, right_active;
} EffectController;
typedef struct {
    void *entry;
    char pad4[0x58];
    int side;
    char pad60[4];
    int count;
    char pad68[0x16];
    unsigned char enabled;
    char pad7f[1];
} __attribute__((aligned(16))) EffectRequest;

extern struct Clock {
    char pad[0xa4];
    float step;
} g_10731D00;
extern char g_10731DA0[];
extern float sub_125D0(void *, float, float);
extern void sub_137E0(EffectRequest *, int);
extern void sub_11070(EffectKey *, EffectRequest *);
extern void sub_103E0(EffectKey *, int);

void sub_C37D0(EffectController *controller, float magnitude, unsigned char side)
{
    EffectKey *key = &controller->left;
    unsigned char *active = &controller->left_active;
    float *timer = &controller->left_timer;
    if (!side) {
        key = &controller->right;
        active = &controller->right_active;
        timer = &controller->right_timer;
    }

    if (*active) {
        float absolute = ppu_fabs(magnitude);
        if (absolute <= sub_125D0(g_10731DA0, 0.0001f, 1.0f)) {
            *timer += g_10731D00.step;
            if (*timer > 0.1f) {
                sub_103E0(key, 0);
                *active = 0;
                *timer = 0.0f;
            }
        } else {
            *timer = 0.0f;
        }
    } else {
        float absolute = ppu_fabs(magnitude);
        if (absolute > sub_125D0(g_10731DA0, 0.1f, 1.0f)) {
            *timer += g_10731D00.step;
            if (*timer > 0.1f) {
                EffectKey result;
                EffectRequest request;
                sub_137E0(&request, 93);
                request.enabled = 1;
                request.side = side ? 1 : 2;
                request.entry = controller->entry->owner->entry;
                request.count = 1;
                sub_11070(&result, &request);
                *key = result;
                *active = 1;
                *timer = 0.0f;
            }
        } else {
            *timer = 0.0f;
        }
    }
}
