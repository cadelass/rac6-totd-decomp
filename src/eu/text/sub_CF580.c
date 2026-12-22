/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CF580
 * Extent   : 0x000CF580 .. 0x000CF614 (148 bytes, 37 instructions)
 * Callee   : `sub_CC870`, at 0x000CC870 (disc)
 * Callee   : `sub_CF1B0`, at 0x000CF1B0 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008904A8 (disc)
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
    char pad[532];
    float a, b;
} Target;

typedef struct {
    Target *target;
    char pad4[32];
    Phase phase;
    char pad30[36];
    int voice;
    char pad58[24];
    float scale, a, b;
} Camera;

extern void sub_CC870(unsigned long long, int);
extern void sub_CF1B0(unsigned long long) __attribute__((visibility("hidden")));

void sub_CF580(Camera *self)
{
    Target *target = self->target;
    float scale = self->scale;
    self->a = target->a;
    self->b = target->b;
    target->a = scale;
    target->b = scale + scale;
    sub_CC870((unsigned)self, self->voice);
    set_phase(&self->phase, 0);
    sub_CF1B0((unsigned)self);
}
