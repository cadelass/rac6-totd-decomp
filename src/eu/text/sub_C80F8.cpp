/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C80F8`
 * Address  : 0x000C80F8
 * Extent   : 0x000C80F8 .. 0x000C8178 (128 bytes, 32 instructions)
 * Global   : `g_00844130`, at 0x00844130 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890330 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-exceptions -ffunction-sections
 */

struct StateDispatch {
    char pad[16];
    int state;
};

typedef void (StateDispatch::*Handler)();
extern Handler g_00844130[];

extern "C"
void sub_C80F8(StateDispatch *object)
{
    Handler handler = g_00844130[object->state];
    (object->*handler)();
}
