/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_D69D8`
 * Address  : 0x000D69D8 (disc)
 * Extent   : 0x000D69D8 .. 0x000D6A58 (128 bytes, 32 instructions)
 * Global   : `g_00844810`, at 0x00844810 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008906E8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-exceptions -ffunction-sections
 */

struct Dispatch_D69D8 {
    char pad[96];
    int state;
};

typedef void (Dispatch_D69D8::*Handler_D69D8)();
extern Handler_D69D8 g_00844810[];

extern "C"
void sub_D69D8(Dispatch_D69D8 *object)
{
    Handler_D69D8 handler = g_00844810[object->state];
    (object->*handler)();
}
