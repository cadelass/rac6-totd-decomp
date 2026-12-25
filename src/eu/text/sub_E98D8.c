/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E98D8 (disc)
 * Extent   : 0x000E98D8 .. 0x000E9914 (60 bytes, 15 instructions)
 * Callee   : `sub_CF710`, at 0x000CF710 (disc)
 * Callee   : `sub_E9570`, at 0x000E9570 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
typedef struct { char pad[32]; char camera[1]; } Object;
extern void sub_CF710(void *);
extern void sub_E9570(Object *) __attribute__((visibility("hidden")));

void sub_E98D8(Object *o)
{
    sub_CF710(o->camera);
    sub_E9570(o);
}
