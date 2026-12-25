/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F65C0 (disc)
 * Extent   : 0x000F65C0 .. 0x000F6678 (184 bytes, 46 instructions)
 * Callee   : `sub_F6468`, at 0x000F6468 (disc)
 * Callee   : `sub_17DD18`, at 0x0017DD18 (disc)
 * Callee   : `sub_14000`, at 0x00014000 (disc)
 * Global   : `g_10731DA0`, at 0x10731DA0 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890E3C, 0x00890E40, 0x00890E44, 0x00890E48, 0x00890E4C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

typedef struct { int state; float time; unsigned char pending; } Phase;
typedef struct { char pad[192]; Phase phase; char gap[20]; float value; } Action;
extern unsigned long long sub_F6468(Action *) __attribute__((visibility("hidden")));
extern void sub_17DD18(unsigned long long, float, float, float);
extern unsigned char sub_14000(void *, float *, float);
extern char g_10731DA0[];
extern struct { char pad[180]; float time; } g_10731D00;

void sub_F65C0(Action *a)
{
    Phase *p = &a->phase;
    unsigned char pending = p->pending;
    p->pending = 0;
    if (pending) {
        sub_17DD18(sub_F6468(a), 300.0f, 300.0f, 10000.0f);
        a->value = 1.0f;
    }
    if (sub_14000(g_10731DA0, &a->value, 1.0f)) {
        p->state = 1;
        p->pending = 1;
        p->time = g_10731D00.time;
    }
}
