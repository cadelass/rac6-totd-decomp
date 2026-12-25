/*
 * Target   : EU (BCES00052)
 * Address  : 0x000252A0 (disc)
 * Extent   : 0x000252A0 .. 0x00025378 (216 bytes, 54 instructions)
 * Callee   : `sub_1E0870`, at 0x001E0870 (disc)
 * Callee   : `sub_11650`, at 0x00011650 (disc)
 * Callee   : `sub_13240`, at 0x00013240 (disc)
 * Callee   : `sub_10740`, at 0x00010740 (disc)
 * Global   : `g_101AEFF8`, at 0x101AEFF8 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00888628 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
/* With strict aliasing the restore of r28 precedes the result store at +184. */
struct Entry { char pad[4]; unsigned short value; };
extern struct State { char pad[16]; unsigned slot; } g_101AEFF8;
extern struct Entry *sub_1E0870(unsigned);
extern unsigned sub_11650(int);
extern void sub_13240(unsigned);
extern unsigned sub_10740(unsigned, int, int, int, int, int, int, int, int, int);

void sub_252A0(int id)
{
    struct Entry *entry = sub_1E0870(id);
    if (entry && entry->value) {
        unsigned owner = sub_11650(2);
        int value = entry->value;
        sub_13240(g_101AEFF8.slot);
        g_101AEFF8.slot = sub_10740(owner, value, 0, 0, 0, 0, 0, 0, 0, 255);
    }
}
