/*
 * Target   : EU (BCES00052)
 * Symbol   : `_ZN5Actor12method_BFC28Ev`
 * Address  : 0x000BFC28
 * Extent   : 0x000BFC28 .. 0x000BFE40 (536 bytes, 134 instructions)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890144 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -fno-exceptions -ffunction-sections
 */

extern "C" bool sub_BEE18(void *, int, int)
    __attribute__((visibility("hidden")));

struct Actor {
    char *vtable;
    char pad_4[0xB0];
    unsigned int flags;
    char pad_b8[0x12C];
    float f_1e4, f_1e8, f_1ec, f_1f0;

    int method_BFC28();
};

typedef bool (*Test)(Actor *);
typedef int (*Select)(Actor *, int);

static inline bool activate(Actor *p, int id)
{
    int action = (*(Select *)(p->vtable + 0x58))(p, id);
    return sub_BEE18(p, action, 0);
}

int Actor::method_BFC28()
{
    if ((*(Test *)(vtable + 0x3C))(this))
        return 0;

    bool check_1ec = (flags & 0x20) && f_1ec > 0.0f;
    if (check_1ec)
        if (activate(this, 23))
            return 1;

    bool check_1e8 = (flags & 0x40) && f_1e8 > 0.0f;
    if (check_1e8)
        if (activate(this, 26))
            return 1;

    bool check_1e4 = (flags & 0x10) && f_1e4 > 0.0f;
    if (check_1e4)
        if (activate(this, 9))
            return 1;

    bool check_1f0 = (flags & 0x80) && f_1f0 > 0.0f;
    if (check_1f0)
        return activate(this, 24);
    return 0;
}
