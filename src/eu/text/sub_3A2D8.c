/*
 * Target   : EU (BCES00052)
 * Address  : 0x0003A2D8 (disc)
 * Extent   : 0x0003A2D8 .. 0x0003A368 (144 bytes, 36 instructions)
 * Callee   : `sub_11280`, at 0x00011280 (disc)
 * Callee   : `sub_12880`, at 0x00012880 (disc)
 * Callee   : `sub_3A238`, at 0x0003A238 (disc)
 * Global   : `g_10006120`, at 0x10006120 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00889E2C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */
extern const char g_10006120[];
extern void sub_11280(int, const char *, unsigned *);
extern int sub_12880(int, int, unsigned *);
extern void sub_3A238(void);

int sub_3A2D8(int state)
{
    unsigned error;
    if (sub_12880(state, 1, &error))
        sub_3A238();
    else
        sub_11280(state, g_10006120, &error);
    return 0;
}
