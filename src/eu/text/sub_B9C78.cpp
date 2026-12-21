/*
 * Target   : EU (BCES00052)
 * Symbol   : `_Z9sub_B9C78v`
 * Address  : 0x000B9C78
 * Extent   : 0x000B9C78 .. 0x000B9CD4 (92 bytes, 23 instructions)
 * Callee   : `sub_B9C20`, at 0x000B9C20 (disc)
 * Global   : `g_100607F8`, at 0x100607F8 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890098, 0x0089009C, 0x008900A0 (disc)
 * BSS      : `g_101CC3B0`, at 0x101CC3B0 (disc), 28676 bytes
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -fno-exceptions -ffunction-sections
 */

struct Item {
    char pad[0x70];
};

struct Pool {
    Item items[256];
    int count;
};

struct State {
    char pad[0xD0];
    unsigned int f_d0;
};

extern "C" {
    Pool g_101CC3B0;
    extern unsigned int g_100607F8;
    extern State g_10731D00;
    extern void sub_B9C20(void) __attribute__((visibility("hidden")));
}

Item *sub_B9C78(void)
{
    if (g_10731D00.f_d0 < g_100607F8) {
        sub_B9C20();
    }
    return &g_101CC3B0.items[g_101CC3B0.count++];
}
