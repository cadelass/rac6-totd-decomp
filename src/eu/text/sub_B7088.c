/*
 * Target   : EU (BCES00052)
 * Address  : 0x000B7088
 * Extent   : 0x000B7088 .. 0x000B71B0 (296 bytes, 74 instructions)
 * Callee   : `sub_10B70`, at 0x00010B70 (disc)
 * Callee   : `sub_11280`, at 0x00011280 (disc)
 * Callee   : `sub_11D40`, at 0x00011D40 (disc)
 * Callee   : `sub_11F20`, at 0x00011F20 (disc)
 * Callee   : `memcpy`, at 0x00012BB0 (disc)
 * Callee   : `sub_12EB0`, at 0x00012EB0 (disc)
 * Callee   : `sub_12FF0`, at 0x00012FF0 (disc)
 * Callee   : `sub_13080`, at 0x00013080 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0088FAF4, 0x00890088, 0x0089008C, 0x00890090 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 *
 * The setter of an array of records of 480 bytes.
 */

struct DifficultyLevelConfig {
    char data[480];
};

struct GameConfig {
    struct DifficultyLevelConfig levels[20];
};

extern void sub_10B70(int, int);
extern void sub_11280(int, const char *, unsigned int *);
extern void sub_11D40(int, const char *);
extern struct DifficultyLevelConfig *sub_11F20(int, int, int);
extern struct GameConfig *sub_12EB0(int, int);
extern int sub_12FF0(int, int, int, unsigned int *);
extern float sub_13080(int, int, float);

int sub_B7088(int state)
{
    unsigned int err;
    sub_11D40(state, ".self");
    sub_10B70(state, 1);
    struct GameConfig *self = sub_12EB0(state, -1);
    if (sub_12FF0(state, 2, 0, &err) == 0) {
        sub_11280(state, "#vinvalid type in array indexing.", &err);
    }
    unsigned int index = (int)sub_13080(state, 2, 0.0f);
    if (index >= 20) {
        sub_11280(state, "array indexing out of range.", 0);
    }
    self->levels[index] = *sub_11F20(state, 3, 0);
    return 0;
}
