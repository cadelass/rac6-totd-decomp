/*
 * Target   : EU (BCES00052)
 * Address  : 0x00025CF0 (disc)
 * Extent   : 0x00025CF0 .. 0x00025DB8 (200 bytes, 50 instructions)
 * Callee   : `sub_119B0`, at 0x000119B0 (disc)
 * Global   : `g_101EFB20`, at 0x101EFB20 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00888624 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */
/* Extent includes the verified trailing four-byte alignment nop. */
struct Record { char data[1032]; };
extern struct Table { char pad[1160]; struct Record records[19]; } g_101EFB20;
extern int sub_119B0(char *);

int sub_25CF0(int id)
{
    if (id == 19) {
        unsigned i;
        unsigned total = 0;
        for (i = 0; i < 19; ++i)
            total += sub_119B0(g_101EFB20.records[i].data);
        return total;
    }
    return sub_119B0(g_101EFB20.records[id].data);
}
