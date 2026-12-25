/*
 * Target   : EU (BCES00052)
 * Address  : 0x00026730 (disc)
 * Extent   : 0x00026730 .. 0x000267D0 (160 bytes, 40 instructions)
 * Callee   : `sub_106C0`, at 0x000106C0 (disc)
 * Callee   : `sub_136B0`, at 0x000136B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x0088865C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */
#include "FPU.h"
extern unsigned sub_106C0(int);
extern unsigned sub_136B0(int);

int sub_26730(int id, float limit)
{
    float value = sub_106C0(id);
    if (limit > 0.0f)
        value = ppu_fsel(ppu_fsub(limit, value), value, limit);
    return (long long)(value * sub_136B0(id));
}
