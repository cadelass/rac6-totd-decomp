/*
 * Target   : EU (BCES00052)
 * Address  : 0x000FB1C0 (disc)
 * Extent   : 0x000FB1C0 .. 0x000FB248 (136 bytes, 34 instructions)
 * Callee   : `sub_CCF08`, at 0x000CCF08 (disc)
 * Callee   : `sub_CF438`, at 0x000CF438 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

extern void sub_CCF08(void *);
extern void sub_CF438(void *);
typedef struct { char pad[20]; int state; char gap[8], first[80], second[1]; } Action;

void sub_FB1C0(Action *a)
{
    switch (a->state) {
    case 0:
    case 1:
    case 3:
        sub_CCF08(a->first);
        break;
    case 2:
        sub_CF438(a->second);
        break;
    }
}
