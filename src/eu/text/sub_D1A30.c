/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D1A30 (disc)
 * Extent   : 0x000D1A30 .. 0x000D1A44 (20 bytes, 5 instructions)
 * Callee   : `sub_D16C0`, at 0x000D16C0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
typedef struct {
    char pad[84];
    int field54;
} Object;

extern void sub_D16C0(Object *) __attribute__((visibility("hidden")));

void sub_D1A30(Object *self)
{
    self->field54 = -1;
    sub_D16C0(self);
}
