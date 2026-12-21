/*
 * Target   : EU (BCES00052)
 * Address  : 0x000B6F78
 * Extent   : 0x000B6F78 .. 0x000B7088 (272 bytes, 68 instructions)
 * Callee   : `sub_104D0`, at 0x000104D0 (disc)
 * Callee   : `sub_10B70`, at 0x00010B70 (disc)
 * Callee   : `sub_11280`, at 0x00011280 (disc)
 * Callee   : `sub_11D40`, at 0x00011D40 (disc)
 * Callee   : `sub_12EB0`, at 0x00012EB0 (disc)
 * Callee   : `sub_12FF0`, at 0x00012FF0 (disc)
 * Callee   : `sub_13080`, at 0x00013080 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0088B298, 0x0088FAF4, 0x00890088, 0x0089008C,
 *            0x00890090 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 *
 * The getter of an array of `ArenaConfig`, elements of 52 bytes.
 */

struct ArenaConfig {
    char data[52];
};

struct GameConfig {
    char pad_0[0x1177C];
    struct ArenaConfig items[23];
};

extern void sub_104D0(int, struct ArenaConfig *, const char *);
extern void sub_10B70(int, int);
extern void sub_11280(int, const char *, unsigned int *);
extern void sub_11D40(int, const char *);
extern struct GameConfig *sub_12EB0(int, int);
extern int sub_12FF0(int, int, int, unsigned int *);
extern float sub_13080(int, int, float);

int sub_B6F78(int state)
{
    unsigned int err;
    sub_11D40(state, ".self");
    sub_10B70(state, 1);
    struct GameConfig *self = sub_12EB0(state, -1);
    if (sub_12FF0(state, 2, 0, &err) == 0) {
        sub_11280(state, "#vinvalid type in array indexing.", &err);
    }
    unsigned int index = (int)sub_13080(state, 2, 0.0f);
    if (index >= 23) {
        sub_11280(state, "array indexing out of range.", 0);
    }
    sub_104D0(state, &self->items[index], "ArenaConfig");
    return 1;
}
