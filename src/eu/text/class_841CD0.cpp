/*
 * Target   : EU (BCES00052)
 * Symbol   : `_ZN12class_841CD0D1Ev`
 * Address  : 0x0001C0B0
 * Extent   : 0x0001C0B0 .. 0x0001C0BC (12 bytes, 3 instructions)
 * Symbol   : `_ZN12class_841CD0D0Ev`
 * Address  : 0x0001C0C0
 * Extent   : 0x0001C0C0 .. 0x0001C0F4 (52 bytes, 13 instructions)
 * Callee   : `_ZdlPv`, at 0x00013D20 (disc)
 * Global   : `_ZTV12class_8562F0`, at 0x008562F0 (disc)
 * Global   : `_ZN12class_8562F013method_61B6D0EiP6source`, at 0x0087B578 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008881E4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-rtti -fno-exceptions -ffunction-sections
 */

// EU descriptors 0x8599F0 and 0x859A48 at 0x841CD8 and 0x841CDC.
struct class_8562F0 {
    virtual ~class_8562F0() {}
    virtual void method_61B6D0(int, struct source *);
};

struct Intermediate : class_8562F0 {
    virtual ~Intermediate() {}
};

struct class_841CD0 : Intermediate {
    void method_61B6D0(int, struct source *);
    virtual ~class_841CD0();
};

class_841CD0::~class_841CD0() {}
