/*
 * Target   : EU (BCES00052)
 * Symbol   : `_ZN12class_8441D8D1Ev`
 * Address  : 0x000CB448
 * Extent   : 0x000CB448 .. 0x000CB454 (12 bytes, 3 instructions)
 * Symbol   : `_ZN12class_8441D8D0Ev`
 * Address  : 0x000CB458
 * Extent   : 0x000CB458 .. 0x000CB48C (52 bytes, 13 instructions)
 * Callee   : `_ZdlPv`, at 0x00013D20 (disc)
 * Global   : `_ZTV12class_841820`, at 0x00841820 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008903DC (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
class class_841820 {
public:
    virtual ~class_841820() {}
};

/* a base of class_8441D8, whose own store is dropped */
class class_8441D8_base : public class_841820 {
public:
    virtual ~class_8441D8_base() {}
};

class class_8441D8 : public class_8441D8_base {
public:
    virtual ~class_8441D8();
};

class_8441D8::~class_8441D8()
{
}
