#include "FPU.h"
static inline float ge(float a, float b, float x, float y)
{ return ppu_fsel(ppu_fsub(a, b), x, y); }
static inline float clamp(float v, float lo, float hi)
{ v = ge(v, lo, v, lo); return ge(v, hi, hi, v); }
