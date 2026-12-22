/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CF188
 * Extent   : 0x000CF188 .. 0x000CF1AC (36 bytes, 9 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
typedef struct { char pad[532]; float a, b; } Target;
typedef struct { Target *target; char pad[112]; float a, b; } Saved;
void sub_CF188(Saved *self) { Target *t = self->target; if (t) { float a = self->a, b = self->b; t->a = a; t->b = b; } }
