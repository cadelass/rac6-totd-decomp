/*
 * Target   : EU (BCES00052)
 * Address  : 0x000276A0 (disc)
 * Extent   : 0x000276A0 .. 0x000276E8 (72 bytes, 18 instructions)
 * Callee   : `sub_7FC68`, at 0x0007FC68 (disc)
 * Global   : `g_101EFB20`, at 0x101EFB20 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888624, 0x00888644, 0x0088865C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "FPU.h"

typedef struct {
    char pad[0x114C4];
    float value;
} Context;

extern Context g_101EFB20;
extern void sub_7FC68(void);

void sub_276A0(float value)
{
    float lower = ppu_fsel(ppu_fsub(value, 0.f), value, 0.f);
    g_101EFB20.value = ppu_fsel(ppu_fsub(lower, 1.f), 1.f, lower);
    sub_7FC68();
}
