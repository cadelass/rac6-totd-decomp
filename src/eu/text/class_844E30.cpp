/*
 * Target   : EU (BCES00052)
 * Symbol   : `_ZN12class_844E30D1Ev`
 * Address  : 0x000E9918 (disc)
 * Extent   : 0x000E9918 .. 0x000E9924 (12 bytes, 3 instructions)
 * Symbol   : `_ZN12class_844E30D0Ev`
 * Address  : 0x000E9928 (disc)
 * Extent   : 0x000E9928 .. 0x000E995C (52 bytes, 13 instructions)
 * Callee   : `_ZdlPv`, at 0x00013D20 (disc)
 * Global   : `_ZTV12class_8562F0`, at 0x008562F0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890AE4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
class class_8562F0 {
public:
    virtual ~class_8562F0() {}
};

/* a base of class_844E30, whose own store is dropped */
class class_844E30_base : public class_8562F0 {
public:
    virtual ~class_844E30_base() {}
};

class class_844E30 : public class_844E30_base {
public:
    virtual ~class_844E30();
};

class_844E30::~class_844E30()
{
}
