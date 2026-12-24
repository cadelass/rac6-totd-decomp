/*
 * Target   : EU (BCES00052)
 * Symbol   : `_ZN12class_8448E8D1Ev`
 * Address  : 0x000D9168 (disc)
 * Extent   : 0x000D9168 .. 0x000D9174 (12 bytes, 3 instructions)
 * Symbol   : `_ZN12class_8448E8D0Ev`
 * Address  : 0x000D9178 (disc)
 * Extent   : 0x000D9178 .. 0x000D91AC (52 bytes, 13 instructions)
 * Callee   : `_ZdlPv`, at 0x00013D20 (disc)
 * Global   : `_ZTV12class_8562F0`, at 0x008562F0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x0089074C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
class class_8562F0 {
public:
    virtual ~class_8562F0() {}
};

/* a base of class_8448E8, whose own store is dropped */
class class_8448E8_base : public class_8562F0 {
public:
    virtual ~class_8448E8_base() {}
};

class class_8448E8 : public class_8448E8_base {
public:
    virtual ~class_8448E8();
};

class_8448E8::~class_8448E8()
{
}
