/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CC960
 * Extent   : 0x000CC960 .. 0x000CC9DC (124 bytes, 31 instructions)
 * Callee   : `sub_10DC0`, at 0x00010DC0 (disc)
 * Callee   : `sub_CC870`, at 0x000CC870 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890460 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
typedef struct {
    int state;
    float time;
    _Bool fresh;
} Phase;

typedef struct {
    char pad[180];
    float time;
} Clock;

extern Clock g_10731D00;

static inline void set_phase(Phase *phase, int state)
{
    phase->state = state;
    phase->fresh = 1;
    phase->time = g_10731D00.time;
}

typedef struct {
    int pad0;
    unsigned handle;
    char pad8[20];
    Phase phase;
    char pad28[8];
    int voice;
} Sound;

extern int sub_10DC0(unsigned);
extern void sub_CC870(unsigned long long, int);

void sub_CC960(Sound *self)
{
    if (sub_10DC0(self->handle) != self->voice && self->voice != -1)
        sub_CC870((unsigned)self, self->voice);
    set_phase(&self->phase, 0);
}
