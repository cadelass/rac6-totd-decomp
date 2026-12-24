/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D5050 (disc)
 * Extent   : 0x000D5050 .. 0x000D519C (332 bytes, 83 instructions)
 * Callee   : `sub_13C40`, at 0x00013C40 (disc)
 * Callee   : `sub_10A40`, at 0x00010A40 (disc)
 * Callee   : `sub_10500`, at 0x00010500 (disc)
 * Callee   : `sub_13850`, at 0x00013850 (disc)
 * Callee   : `sub_10340`, at 0x00010340 (disc)
 * Callee   : `sub_10C60`, at 0x00010C60 (disc)
 * Global   : `g_106EE894`, at 0x106EE894 (disc)
 * Global   : `g_10675460`, at 0x10675460 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890618, 0x0089061C, 0x00890620, 0x00890624,
 *            0x00890628, 0x0089062C, 0x00890630 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *
 * Packs a colour from the object's ratio and level, hands it to
 * `sub_10500`, and calls `sub_10C60` with a size 1.5 above the ratio.
 *
 * Not pure C evidence: the subtractions, the selects and the absolute value
 * are the inline assembly of `FPU.h`.
 * The names of the types and fields are provisional.
 */

#include "FPU.h"

struct Gauge {
    char pad0[128];
    char place[32];
    float x;
    float limit;
    float value;
    float level;
};

extern char g_106EE894[];
extern char g_10675460[];
extern void sub_13C40(void);
extern void sub_10A40(int);
extern void sub_10500(unsigned int);
extern char *sub_13850(char *, int);
extern void sub_10340(char *);
extern void sub_10C60(char *, char *, float, float, float);

/* v, held between 0 and 1. */
static inline float clamp(float v)
{
    v = ppu_fsel(ppu_fsub(v, 0.0f), v, 0.0f);
    return ppu_fsel(ppu_fsub(v, 1.0f), 1.0f, v);
}

static inline unsigned int channel(float v)
{
    return (unsigned int)(clamp(v) * 255.0f + 0.5f);
}

static inline unsigned int color(float r, float g, float b, float a)
{
    return channel(b)
         | (channel(a) << 24 | channel(r) << 16 | channel(g) << 8);
}

void sub_D5050(struct Gauge *self)
{
    float ratio = self->value / self->limit;
    float level = 2.0f * self->level - 0.5f;

    sub_13C40();
    sub_10A40(9);
    unsigned int c = color(ratio, ratio, ppu_fabs(level) + 0.5f, 1.0f);
    float size = ratio + 1.5f;
    sub_10500(c);
    sub_10340(sub_13850(g_106EE894, 55));
    sub_10C60(self->place, g_10675460, self->x, size, size);
}
