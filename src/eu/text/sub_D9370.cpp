/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_D9370`
 * Address  : 0x000D9370 (disc)
 * Extent   : 0x000D9370 .. 0x000D93F0 (128 bytes, 32 instructions)
 * Global   : `g_00844948`, at 0x00844948 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890780 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-exceptions -ffunction-sections
 */

struct Dispatch_D9370 {
    char pad[20];
    int state;
};

typedef void (Dispatch_D9370::*Handler_D9370)();
extern Handler_D9370 g_00844948[];

extern "C"
void sub_D9370(Dispatch_D9370 *object)
{
    Handler_D9370 handler = g_00844948[object->state];
    (object->*handler)();
}
