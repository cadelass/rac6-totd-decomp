/*
 * Target   : EU (BCES00052)
 * Address  : 0x00024A80 (disc)
 * Extent   : 0x00024A80 .. 0x00024AB0 (48 bytes, 12 instructions)
 * Global   : `g_101EFB20`, at 0x101EFB20 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00888624 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
typedef unsigned long long Bits;
typedef struct { char pad[8]; Bits words[]; } Table;
extern Table g_101EFB20;
void sub_24A80(unsigned int bit)
{
    g_101EFB20.words[2724 + (bit >> 6)] = (1ULL << (bit & 63)) | g_101EFB20.words[2724 + (bit >> 6)];
}
