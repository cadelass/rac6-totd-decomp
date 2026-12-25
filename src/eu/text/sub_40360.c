/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_40360`
 * Address  : 0x00040360 (disc)
 * Extent   : 0x00040360 .. 0x000404E8 (392 bytes, 98 instructions)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * Callee   : `sub_3EF88`, at 0x0003EF88 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00889F60, 0x00889F84, 0x00889F88 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 */

typedef struct { char pad[1105]; unsigned char toggle; signed char last; char pad2; unsigned flags; } State;
extern void sub_3EF88(State *, int) __attribute__((visibility("hidden")));
extern unsigned g_106755B0;

int sub_40360(State *p)
{
    unsigned seed = g_106755B0 * 214013u + 2531011u;
    g_106755B0 = seed >> 1;
    float value = (seed >> 8) * 0x1p-24f;
    if (p->flags & 128) {
        int a, b;
        signed char last = p->last;
        if (last == 4) {
            a = 11;
            b = 14;
        } else if (last == 14) {
            a = 4;
            b = 11;
        } else {
            a = 14;
            b = 4;
        }
        int next = value < .5f ? a : b;
        p->last = next;
        if (next == 14) {
            if (p->toggle) {
                p->toggle = 0;
                sub_3EF88(p,18);
            } else {
                p->toggle = 1;
                sub_3EF88(p,15);
            }
        } else sub_3EF88(p,next);
    } else if (value < .5f) sub_3EF88(p,4);
    else sub_3EF88(p,11);
    return 1;
}
