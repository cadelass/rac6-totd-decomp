/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F63A8 (disc)
 * Extent   : 0x000F63A8 .. 0x000F6428 (128 bytes, 32 instructions)
 * Symbol   : `sub_F63A8`
 * Global   : `g_008452D0`, at 0x008452D0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890E30 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-exceptions -ffunction-sections
 */

struct StateDispatch {
    char pad[192];
    int state;
};

typedef void (StateDispatch::*Handler)();
extern Handler g_008452D0[];

extern "C"
void sub_F63A8(StateDispatch *object)
{
    Handler handler = g_008452D0[object->state];
    (object->*handler)();
}
