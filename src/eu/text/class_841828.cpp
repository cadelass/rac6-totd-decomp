/*
 * Target   : EU (BCES00052)
 * Symbol   : `_ZN11class_C24D0D1Ev`
 * Address  : 0x000C24D0
 * Extent   : 0x000C24D0 .. 0x000C24DC (12 bytes, 3 instructions)
 * Symbol   : `_ZN11class_C24D0D0Ev`
 * Address  : 0x000C24E0
 * Extent   : 0x000C24E0 .. 0x000C2514 (52 bytes, 13 instructions)
 * Callee   : `_ZdlPv`, at 0x00013D20 (disc)
 * Global   : `_ZTV12class_841828`, at 0x00841820 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890160 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-rtti
 *            -fno-exceptions -ffunction-sections
 */

class class_841828 {
public:
    virtual ~class_841828() {}
};

class class_C24D0_base : public class_841828 {
public:
    virtual ~class_C24D0_base() {}
};

class class_C24D0 : public class_C24D0_base {
public:
    virtual ~class_C24D0();
};

class_C24D0::~class_C24D0()
{
}
