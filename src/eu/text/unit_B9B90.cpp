/*
 * Target   : EU (BCES00052)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-exceptions -ffunction-sections
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890098, 0x0089009C, 0x008900A0 (disc)
 * BSS      : `g_101CC3B0`, at 0x101CC3B0 (disc), 28676 bytes
 * Global   : `g_100607F8`, at 0x100607F8 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * Callee   : `_ZN4ItemC1Ev`, at 0x000BBAB8 (disc)
 * Callee   : `sub_827CB8`, at 0x00827CB8 (disc)
 * Symbol   : `_Z41__static_initialization_and_destruction_0ii`
 * Address  : 0x000B9B90
 * Extent   : 0x000B9B90 .. 0x000B9C10 (128 bytes)
 * Symbol   : `_GLOBAL__I_g_101CC3B0`
 * Address  : 0x000B9C10
 * Extent   : 0x000B9C10 .. 0x000B9C20 (16 bytes)
 * Symbol   : `sub_B9C20`
 * Address  : 0x000B9C20
 * Extent   : 0x000B9C20 .. 0x000B9C74 (84 bytes)
 */

typedef unsigned long long Address;

struct Item {
    char pad[0x70];

    Item();
};

struct Pool {
    Item items[256];
    int count;
};

struct State {
    char pad_0[0xD0];
    int f_d0;
};

extern "C" {
    extern int g_100607F8;
    extern State g_10731D00;
    void sub_827CB8(Address, int, int);
    void sub_B9C20(void);
}

Pool g_101CC3B0;

void sub_B9C20(void)
{
    sub_827CB8((unsigned int)&g_101CC3B0, 0, 0x7000);
    g_101CC3B0.count = 0;
    g_100607F8 = g_10731D00.f_d0;
}
