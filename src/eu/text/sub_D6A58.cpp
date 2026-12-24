/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_D6A58`
 * Address  : 0x000D6A58 (disc)
 * Extent   : 0x000D6A58 .. 0x000D6B38 (224 bytes, 56 instructions)
 * Callee   : `sub_13960`, at 0x00013960 (disc)
 * Global   : `g_00844800`, at 0x00844800 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008906F4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-exceptions -ffunction-sections
 */

struct Dispatch_D6A58 {
    char pad[20];
    void *owner;
    char gap[72];
    int state;
};

typedef void (Dispatch_D6A58::*Handler_D6A58)();
extern Handler_D6A58 g_00844800[];

extern "C" void sub_13960(void *);

extern "C"
void sub_D6A58(Dispatch_D6A58 *object)
{
    if ((unsigned)object->state < 2) {
        Handler_D6A58 handler = g_00844800[object->state];
        (object->*handler)();
    }
    sub_13960(object->owner);
}
