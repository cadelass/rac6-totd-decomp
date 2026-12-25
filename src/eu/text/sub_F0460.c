/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F0460 (disc)
 * Extent   : 0x000F0460 .. 0x000F0464 (4 bytes, 1 instructions)
 * Callee   : `sub_F00E8`, at 0x000F00E8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
extern void sub_F00E8(void *) __attribute__((visibility("hidden")));

void sub_F0460(void *state)
{
    sub_F00E8(state);
}
