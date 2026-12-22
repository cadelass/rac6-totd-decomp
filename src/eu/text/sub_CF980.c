/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CF980
 * Extent   : 0x000CF980 .. 0x000CF99C (28 bytes, 7 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */
typedef struct {
    char pad[464];
    float value;
} Target;

typedef struct {
    Target *target;
    char pad[40];
    float value;
} Saved;

void sub_CF980(Saved *self)
{
    if (self->target)
        self->target->value = self->value;
}
