/*
 * Target   : EU (BCES00052)
 * Symbol   : `_ZN3ObjC2Ev`
 * Address  : 0x000BBA28
 * Extent   : 0x000BBA28 .. 0x000BBAB8 (144 bytes, 36 instructions)
 * Symbol   : `_ZN3ObjC1Ev`
 * Address  : 0x000BBAB8
 * Extent   : 0x000BBAB8 .. 0x000BBB48 (144 bytes, 36 instructions)
 * Callee   : `_ZN6Field8C1Ev`, at 0x00012EF0 (disc)
 * Global   : `g_10650288`, at 0x10650288 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008900E8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -fno-exceptions -ffunction-sections
 */

struct Field8 {
    unsigned long long v;
    Field8();
};

extern "C" unsigned long long g_10650288;

struct Obj {
    Field8 f_00;
    Field8 f_08;
    Field8 f_10;
    float f_18;
    int f_1c;
    int f_20;
    int f_24;
    float f_28;
    Obj();
};

Obj::Obj()
{
    f_00.v = g_10650288;
    f_08.v = g_10650288;
    f_10.v = g_10650288;
    f_18 = 0.0f;
    f_1c = 0;
    f_24 = 0;
    f_20 = 1;
    f_28 = 0.0f;
}
