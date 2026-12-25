/*
 * Target   : EU (BCES00052)
 * Address  : 0x0003B1D8 (disc)
 * Extent   : 0x0003B1D8 .. 0x0003B270 (152 bytes, 38 instructions)
 * Callee   : `sub_12960`, at 0x00012960 (disc)
 * Callee   : `sub_3AC50`, at 0x0003AC50 (disc)
 * Callee   : `sub_3AEC0`, at 0x0003AEC0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */
struct Event { char pad[24]; unsigned value; unsigned kind; };
extern struct Event *sub_12960(char *, int);
extern void sub_3AEC0(char *, unsigned, int) __attribute__((visibility("hidden")));
extern int sub_3AC50(char *, unsigned, unsigned char) __attribute__((visibility("hidden")));

void sub_3B1D8(char *self)
{
    struct Event *event = sub_12960(self + 8, 1714);
    if (event) {
        if (!event->kind)
            sub_3AC50(self, event->value, 0);
        else
            sub_3AEC0(self, event->kind, 0);
    }
}
