/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D93F0 (disc)
 * Extent   : 0x000D93F0 .. 0x000D95A0 (432 bytes, 108 instructions)
 * Callee   : `sub_D9220`, at 0x000D9220 (disc)
 * Callee   : `sub_C9A08`, at 0x000C9A08 (disc)
 * Callee   : `sub_13310`, at 0x00013310 (disc)
 * Callee   : `sub_14000`, at 0x00014000 (disc)
 * Callee   : `sub_D91B0`, at 0x000D91B0 (disc)
 * Global   : `g_10731DA0`, at 0x10731DA0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890784, 0x00890788 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "vec4.h"

typedef struct { char pad[48]; Vec4 position; } Node;
typedef struct { char pad[4]; Node *node; char pad8[8]; char *owner; int state;
                 char pad18[8]; unsigned flags; char pad24[32]; float time, limit; } State;
extern char g_10731DA0[];
extern unsigned char sub_D9220(State *) __attribute__((visibility("hidden")));
extern unsigned char sub_D91B0(State *) __attribute__((visibility("hidden")));
extern unsigned char sub_C9A08(void *, void *);
extern Vec4 sub_13310(void *);
extern unsigned char sub_14000(char *, float *, float);

int sub_D93F0(State *self)
{
    if (self->state)
        return 0;
    if (sub_D9220(self))
        return 1;
    if (self->flags & 1) {
        char *field = self->owner + 1344;
        if (field && sub_C9A08(field, self->owner) && sub_D91B0(self))
            return 1;
        Vec4 target = sub_13310(self->owner + 600);
        const Vec4 *pos = &self->node->position;
        float x = target.x - pos->x, y = target.y - pos->y, z = target.z - pos->z;
        if (x*x + y*y + z*z > self->limit && sub_D91B0(self))
            return 1;
    }
    if ((self->flags & 2) && sub_14000(g_10731DA0, &self->time, 1.0f))
        return sub_D91B0(self);
    return 0;
}
