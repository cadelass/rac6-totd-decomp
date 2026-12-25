/*
 * Target   : EU (BCES00052)
 * Symbol   : `_ZN12class_844E60D1Ev`
 * Address  : 0x000EA488 (disc)
 * Extent   : 0x000EA488 .. 0x000EA494 (12 bytes, 3 instructions)
 * Symbol   : `_ZN12class_844E60D0Ev`
 * Address  : 0x000EA498 (disc)
 * Extent   : 0x000EA498 .. 0x000EA4CC (52 bytes, 13 instructions)
 * Callee   : `_ZdlPv`, at 0x00013D20 (disc)
 * Global   : `_ZTV12class_8562F0`, at 0x008562F0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890B20 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
class class_8562F0 {
public:
    virtual ~class_8562F0() {}
};

/* a base of class_844E60, whose own store is dropped */
class class_844E60_base : public class_8562F0 {
public:
    virtual ~class_844E60_base() {}
};

class class_844E60 : public class_844E60_base {
public:
    virtual ~class_844E60();
};

class_844E60::~class_844E60()
{
}
