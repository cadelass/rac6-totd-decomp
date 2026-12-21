/*
 * Target   : EU (BCES00052)
 * Address  : 0x000B69D0
 * Extent   : 0x000B69D0 .. 0x000B6AAC (220 bytes, 55 instructions)
 * Callee   : `sub_10E90`, at 0x00010E90 (disc)
 * Callee   : `sub_11280`, at 0x00011280 (disc)
 * Callee   : `sub_11F20`, at 0x00011F20 (disc)
 * Callee   : `sub_11F50`, at 0x00011F50 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0088FAF8, 0x00890084 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 *
 * The setter of the variable `IsBoss`, the byte at 0 of the object.
 */

/* The record the argument check fills; its size is not known beyond the
   16 bytes the frame keeps for it. */
struct lua_check {
    int a[3];
};

extern int sub_10E90(int, int, int);
extern void sub_11280(int, const char *, struct lua_check *);
extern unsigned char *sub_11F20(int, int, int);
extern int sub_11F50(int, int, int, struct lua_check *);

int sub_B69D0(int state)
{
    struct lua_check err;
    unsigned char *self = sub_11F20(state, 1, 0);
    if (self == 0) {
        sub_11280(state, "invalid 'self' in accessing variable 'IsBoss'", 0);
    }
    if (!sub_11F50(state, 2, 0, &err)) {
        sub_11280(state, "#vinvalid type in variable assignment.", &err);
    }
    *self = (_Bool)sub_10E90(state, 2, 0);
    return 0;
}
