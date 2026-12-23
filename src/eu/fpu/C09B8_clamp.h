#include "FPU.h"
static inline float ge(float a, float b, float x, float y)
{
    float d, r;
    d = ppu_fsub(a, b);
    r = ppu_fsel(d, x, y);
    return r;
}
static inline float clamp(float value, float low, float high)
{
    value = ge(value, low, value, low);
    return ge(value, high, high, value);
}
