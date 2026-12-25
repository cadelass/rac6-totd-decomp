/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E4A20 (disc)
 * Extent   : 0x000E4A20 .. 0x000E4AD8 (184 bytes, 46 instructions)
 * Callee   : `sub_14000`, at 0x00014000 (disc)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * Callee   : `sub_E42F8`, at 0x000E42F8 (disc)
 * Callee   : `sub_E4658`, at 0x000E4658 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008909CC, 0x008909DC (disc)
 * Global   : `data_10731DA0`, at 0x10731DA0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

typedef struct {
    void *table, *node;
    char pad[12];
    int state;
    char gap[8], data[4];
    unsigned char enabled;
} Actor;
extern char data_10731DA0[];
extern unsigned char sub_14000(void *, void *, float);
extern unsigned char sub_11330(void *);
extern __attribute__((visibility("hidden"))) void sub_E42F8(Actor *);
extern __attribute__((visibility("hidden"))) void sub_E4658(Actor *);

void sub_E4A20(Actor *a)
{
    switch (a->state) {
    case 0:
        if (a->enabled && sub_14000(data_10731DA0, a->data, 1.0f))
            sub_E42F8(a);
        break;
    case 1:
        if (sub_11330(a->node))
            sub_E4658(a);
        break;
    }
}
