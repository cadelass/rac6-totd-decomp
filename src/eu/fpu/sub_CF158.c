/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CF158
 * Extent   : 0x000CF158 .. 0x000CF184 (44 bytes, 11 instructions)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008904A4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "FPU.h"
typedef struct {
    char pad[104];
    float forward, up, gravity;
} Arc;

void sub_CF158(Arc *self, float distance, float height, float gravity)
{
    float time;
    self->gravity = gravity;
    time = ppu_sqrt(height * -2.0f / gravity);
    self->up = time * -gravity;
    self->forward = distance / time;
}
