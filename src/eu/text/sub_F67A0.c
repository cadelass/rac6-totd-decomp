/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F67A0 (disc)
 * Extent   : 0x000F67A0 .. 0x000F6858 (184 bytes, 46 instructions)
 * Callee   : `sub_F6468`, at 0x000F6468 (disc)
 * Callee   : `sub_17DD18`, at 0x0017DD18 (disc)
 * Callee   : `sub_14000`, at 0x00014000 (disc)
 * Global   : `g_10731DA0`, at 0x10731DA0 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890E44, 0x00890E48, 0x00890E4C, 0x00890E50, 0x00890E54, 0x00890E58 (disc)
 * Strict aliasing reverses the phase stores (first difference +99).
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

typedef struct { int state; float time; unsigned char pending; } Phase;
typedef struct { char pad[192]; Phase phase; char gap[20]; float value; } Action;
extern unsigned long long sub_F6468(Action *) __attribute__((visibility("hidden")));
extern void sub_17DD18(unsigned long long, float, float, float);
extern unsigned char sub_14000(void *, float *, float);
extern char g_10731DA0[];
extern struct { char pad[180]; float time; } g_10731D00;

void sub_F67A0(Action *a)
{
    Phase *p = &a->phase;
    unsigned char pending = p->pending;
    p->pending = 0;
    if (pending) {
        sub_17DD18(sub_F6468(a), 100.0f, 100.0f, 5.0f);
        a->value = 0.75f;
    }
    if (sub_14000(g_10731DA0, &a->value, 1.0f)) {
        p->state = 2;
        p->pending = 1;
        p->time = g_10731D00.time;
    }
}
