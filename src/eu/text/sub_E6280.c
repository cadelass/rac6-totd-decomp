/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E6280 (disc)
 * Extent   : 0x000E6280 .. 0x000E62B0 (48 bytes, 12 instructions)
 * Callee   : `sub_E5F38`, at 0x000E5F38 (disc)
 * Callee   : `sub_E5E78`, at 0x000E5E78 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

typedef struct { char pad[84]; int mode; } Action;
extern void sub_E5E78(Action *) __attribute__((visibility("hidden")));
extern void sub_E5F38(Action *) __attribute__((visibility("hidden")));

void sub_E6280(Action *a)
{
    switch (a->mode) {
    case 0: sub_E5E78(a); break;
    case 1: sub_E5F38(a); break;
    }
}
