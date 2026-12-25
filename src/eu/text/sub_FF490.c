/*
 * Target   : EU (BCES00052)
 * Address  : 0x000FF490 (disc)
 * Extent   : 0x000FF490 .. 0x000FF548 (184 bytes, 46 instructions)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * Callee   : `sub_12B60`, at 0x00012B60 (disc)
 * Callee   : `sub_FF148`, at 0x000FF148 (disc)
 * Callee   : `sub_FEBC8`, at 0x000FEBC8 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x0089108C (disc)
 * Strict aliasing moves the save of r30 (first difference +12).
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

typedef struct { char pad[4]; void *node; char gap[13]; unsigned char pending; } Action;
extern unsigned char sub_11330(void *);
extern float sub_12B60(void *);
extern void sub_FF148(Action *) __attribute__((visibility("hidden")));
extern void sub_FEBC8(Action *, int) __attribute__((visibility("hidden")));

void sub_FF490(Action *a)
{
    if (sub_11330(a->node))
        sub_FF148(a);
    if (a->pending && sub_12B60(a->node) >= 1.0f) {
        sub_FEBC8(a, 1);
        sub_FEBC8(a, -1);
        a->pending = 0;
    }
}
