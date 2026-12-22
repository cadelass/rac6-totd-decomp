/*
 * Target   : EU (BCES00052)
 * Symbol   : `_ZN12class_844198D0Ev`
 * Address  : 0x000CAAE0
 * Extent   : 0x000CAAE0 .. 0x000CAB34 (84 bytes, 21 instructions)
 * Symbol   : `_ZN12class_844198D1Ev`
 * Address  : 0x000CAB38
 * Extent   : 0x000CAB38 .. 0x000CAB80 (72 bytes, 18 instructions)
 * Callee   : `_ZN7TicketsD1Ev`, at 0x00013DC0 (disc)
 * Callee   : `_ZdlPv`, at 0x00013D20 (disc)
 * Global   : `_ZTV12class_841820`, at 0x00841820 (disc)
 * Global   : `_ZTV12class_844198`, at 0x00844198 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008903B8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
class class_841820 {
public:
    virtual ~class_841820() {}
};

/* a base of class_844198, whose own store is dropped */
class class_844198_base : public class_841820 {
public:
    virtual ~class_844198_base() {}
};

/* the list of tickets the class holds, destroyed by a routine of its own */
class Tickets {
    int f_0[3];
public:
    ~Tickets();
};

class class_844198 : public class_844198_base {
    int f_4[4];
    Tickets tickets;
public:
    virtual ~class_844198();
};

class_844198::~class_844198()
{
}
