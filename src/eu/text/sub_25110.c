/*
 * Target   : EU (BCES00052)
 * Address  : 0x00025110 (disc)
 * Extent   : 0x00025110 .. 0x00025198 (136 bytes, 34 instructions)
 * Callee   : `sub_10E10`, at 0x00010E10 (disc)
 * Callee   : `sub_13520`, at 0x00013520 (disc)
 * Global   : `g_100000B8`, at 0x100000B8 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00888660 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */
extern char g_100000B8[];
extern int sub_10E10(void);
extern char *sub_13520(unsigned);

char *sub_25110(unsigned id)
{
    if (sub_10E10() != 1 && (int)id > 4)
        ++id;
    if (id <= 13)
        return sub_13520(id);
    return g_100000B8;
}
