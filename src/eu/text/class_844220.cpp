/*
 * Target   : EU (BCES00052)
 * Symbol   : `_ZN12class_844220D1Ev`
 * Address  : 0x000CBB78
 * Extent   : 0x000CBB78 .. 0x000CBB84 (12 bytes, 3 instructions)
 * Symbol   : `_ZN12class_844220D0Ev`
 * Address  : 0x000CBB88
 * Extent   : 0x000CBB88 .. 0x000CBBBC (52 bytes, 13 instructions)
 * Callee   : `_ZdlPv`, at 0x00013D20 (disc)
 * Global   : `_ZTV12class_841820`, at 0x00841820 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008903F4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
class class_841820 {
public:
    virtual ~class_841820() {}
};

/* a base of class_844220, whose own store is dropped */
class class_844220_base : public class_841820 {
public:
    virtual ~class_844220_base() {}
};

class class_844220 : public class_844220_base {
public:
    virtual ~class_844220();
};

class_844220::~class_844220()
{
}
