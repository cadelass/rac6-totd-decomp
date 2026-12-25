/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_460E0`
 * Address  : 0x000460E0 (disc)
 * Extent   : 0x000460E0 .. 0x0004614C (108 bytes, 27 instructions)
 * Callee   : `sub_44F98`, at 0x00044F98 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 */

typedef struct { char pad[1164]; int value; char gap[52]; float time; char gap2[16]; unsigned short flags; } Object;


extern void sub_44F98(Object *, int) __attribute__((visibility("hidden")));

void sub_460E0(Object *self, int value)
{
    if (self->value != value) {
        sub_44F98(self, 7);
        self->time = 0;
        self->value = value;
        self->flags = (self->flags | 1) & ~2048;
    }
}
