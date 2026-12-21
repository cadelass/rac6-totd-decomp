/*
 * Target   : EU (BCES00052)
 * Symbol   : `_ZN12class_841A30D1Ev`
 * Address  : 0x00017970
 * Extent   : 0x00017970 .. 0x0001797C (12 bytes, 3 instructions)
 * Symbol   : `_ZN12class_841A30D0Ev`
 * Address  : 0x00017980
 * Extent   : 0x00017980 .. 0x000179B4 (52 bytes, 13 instructions)
 * Callee   : `_ZdlPv`, at 0x00013D20 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x0088806C (disc)
 * Global   : `_ZTV12class_8562F0`, at 0x008562F0 (disc)
 * Global   : `_ZN12class_8562F013method_61B450EiP6source`, at 0x0087B578 (disc)
 * Global   : `_ZN12class_8562F013method_61B468Ev`, at 0x0087B580 (disc)
 * Global   : `_ZN12class_8562F013method_61B470Ev`, at 0x0087B588 (disc)
 * Global   : `_ZN12class_8562F013method_61B478Ev`, at 0x0087B590 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-rtti
 *            -fno-exceptions -ffunction-sections
 */

struct source {
    char pad[64];
    int value;
};

class class_8562F0 {
public:
    virtual ~class_8562F0() {}
    virtual void method_61B450(int, source *);
    virtual void method_61B468();
    virtual void method_61B470();
    virtual void method_61B478();
};

class class_841A30_base : public class_8562F0 {
public:
    virtual ~class_841A30_base() {}
};

class class_841A30 : public class_841A30_base {
public:
    virtual ~class_841A30();
};

class_841A30::~class_841A30()
{
}
