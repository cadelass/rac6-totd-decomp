/*
 * Target   : EU (BCES00052)
 * Address  : 0x0004AAF8 (disc)
 * Extent   : 0x0004AAF8 .. 0x0004AB38 (64 bytes, 16 instructions)
 * Callee   : `sub_4A2F0`, at 0x0004A2F0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x0088A03C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 *
 * Fires from one part of the model, with no lock and no flags.
 */

extern void sub_4A2F0(unsigned long long, unsigned long long, int,
                      unsigned long long, float, float, int, float, int,
                      _Bool) __attribute__((visibility("hidden")));

void sub_4AAF8(unsigned long long self, int target, float speed, float range,
               int part)
{
    sub_4A2F0(self, 0, target, 0, speed, range, part, 0.0f, 0, 0);
}
