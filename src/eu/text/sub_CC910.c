/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CC910
 * Extent   : 0x000CC910 .. 0x000CC954 (68 bytes, 17 instructions)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890454, 0x00890458, 0x0089045C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
typedef struct { char pad[272]; int value; } Owner;
typedef struct { float x, y, z; } V3;
typedef struct { Owner *owner; int value; char pad8[8]; V3 p; char pad1c[20]; int index; float a, b, c; int count; } Effect;
void sub_CC910(Effect *self, Owner *owner, float x, float y, float z)
{
    self->owner = owner;
    self->value = owner->value;
    self->p.x = x; self->p.y = y; self->p.z = z;
    self->index = -1;
    self->a = 3.0f; self->b = 0.1f; self->c = 0.5f;
    self->count = 0;
}
