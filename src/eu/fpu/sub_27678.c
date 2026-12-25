/*
 * Target   : EU (BCES00052)
 * Address  : 0x00027678 (disc)
 * Extent   : 0x00027678 .. 0x000276A0 (40 bytes, 10 instructions)
 * Global   : `g_101EFB20`, at 0x101EFB20 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888624, 0x00888644, 0x0088865C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "FPU.h"

typedef struct {
    char pad[0x114B0];
    float value;
} Context;

extern Context g_101EFB20;

void sub_27678(float value)
{
    float lower = ppu_fsel(ppu_fsub(value, 0.f), value, 0.f);
    g_101EFB20.value = ppu_fsel(ppu_fsub(lower, 1.f), 1.f, lower);
}
