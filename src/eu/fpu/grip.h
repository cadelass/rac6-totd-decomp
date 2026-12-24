#ifndef EU_GRIP_H
#define EU_GRIP_H

#include "../text/moby.h"

/* The object of `sub_CDC88` and `sub_CE650`.  The names are hypotheses. */
struct Grip {
    int f_0;
    Moby *moby;
    char pad_8[0x14];
    float f_1c, f_20;
    char pad_24[0xc];
    Axes current;
    Axes previous;
    Vec reference;
    Vec axis;
    Vec constraint;
    float f_c0, velocity;
    unsigned part;
    int mode;
};

#endif
