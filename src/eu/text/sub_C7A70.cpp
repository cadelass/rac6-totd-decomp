/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C7A70`
 * Address  : 0x000C7A70
 * Extent   : 0x000C7A70 .. 0x000C7C60 (496 bytes, 124 instructions)
 * Callee   : `sub_12D40`, at 0x00012D40 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890308 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */

#include "actor.h"

struct RangeModel {
    char padding[108];
    const unsigned char *map;
};
struct RangeEntry {
    char padding[84];
    RangeModel *model;
    char padding58[192];
    unsigned long long enabled;

    bool on(int bit) const { return (enabled >> bit) & 1; }
    void off(int bit) { enabled &= ~(1ULL << bit); }
};
struct RangeState {
    RangeEntry *entry;
    char padding[16];
    int first, last;
    float elapsed, remaining, duration;
};

extern "C" void sub_12D40(RangeEntry *, unsigned char, Vec, int, int, float, int);

static inline Vec zero()
{
    Vec v;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    v.w = 0.0f;
    return v;
}

extern "C" void sub_C7A70(RangeState *state, float step);
/* Switches off the parts of a range one by one, evenly over its duration. */
void sub_C7A70(RangeState *state, float step)
{
    state->remaining -= step;
    if (!state->entry || state->first == -1 || state->last == -1)
        return;

    float interval = state->duration / (long long)(state->last - state->first + 1);
    state->elapsed += step;
    int count = 0;
    while (interval <= state->elapsed) {
        state->elapsed -= interval;
        ++count;
    }
    if (count == 0)
        return;

    for (int i = state->first; i <= state->last; ++i) {
        int bit = state->entry->model->map[i];
        if (state->entry->on(bit)) {
            state->entry->off(bit);
            sub_12D40(state->entry, i, zero(), 0, 0, -1.0f, 0);
            if (--count == 0)
                break;
        }
    }
}
