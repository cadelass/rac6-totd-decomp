/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_3D368`
 * Address  : 0x0003D368 (disc)
 * Extent   : 0x0003D368 .. 0x0003D4B8 (336 bytes, 84 instructions)
 * Callee   : `sub_12960`, at 0x00012960 (disc)
 * Callee   : `sub_13C10`, at 0x00013C10 (disc)
 * Callee   : `sub_3AEC0`, at 0x0003AEC0 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00889E48, 0x00889E68, 0x00889E6C, 0x00889E70, 0x00889EC4, 0x00889EC8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "actor.h"
static inline Entry *resolve(const HandleRef &h)
{
    Word id = (h.v & g_10027BF0) >> g_10027BD0;
    Word index = id & 0xffff;
    if (index <= g_1064FC80.last) {
        Entry *entry = &g_1064FC80.entries[index];
        Word v = entry->id;
        int different = (int)((v - id) | (id - v)) >> 31;
        return (Entry *)((Word)entry & ~different);
    }
    return 0;
}
extern "C" char *sub_12960(char*,int);
extern "C" bool sub_13C10(Unit*,int);
extern "C" void sub_3AEC0(char*,int,int) __attribute__((visibility("hidden")));
extern "C" void sub_3D368(char *p);
void sub_3D368(char *p)
{
    char *q=sub_12960(p+8,106);
    if(!q)return;
    Entry *e=resolve(*(HandleRef*)(q+16));
    if(!e||!e->unit||!sub_13C10(e->unit,185))return;
    unsigned r=g_106755B0*214013u+2531011u;
    g_106755B0=r>>1;
    if((r>>8)*5.9604644775390625e-8f<.5f){
        sub_3AEC0(p,3,0);
        *(int*)(p+1668)=0;
    }else *(int*)(p+1668)=1;
}
