/*
 * Target   : EU (BCES00052)
 * Address  : 0x000DFCF0 (disc)
 * Extent   : 0x000DFCF0 .. 0x000DFD38 (72 bytes, 18 instructions)
 * Callee   : `sub_D2080`, at 0x000D2080 (disc)
 * Callee   : `sub_DFBB8`, at 0x000DFBB8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
typedef struct {
    char pad[1360];
    void *field550;
} Owner;

typedef struct {
    char pad[16];
    Owner *owner;
} Object;

extern void sub_D2080(void *);
extern void sub_DFBB8(Object *) __attribute__((visibility("hidden")));

void sub_DFCF0(Object *self)
{
    void *target = self->owner->field550;
    if (target)
        sub_D2080(target);
    sub_DFBB8(self);
}
