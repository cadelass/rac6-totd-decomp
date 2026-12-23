/* Scalar instructions of the PPU's floating-point unit (FPU) that pure C
 * does not produce here.  These are inline assembly: a body that uses this
 * header is not pure C evidence (AGENTS.md rule 8). */
#ifndef EU_FPU_H
#define EU_FPU_H

/* The square root of x, in double precision. */
static inline float ppu_sqrt(float x)
{
    float r;
    __asm__("fsqrt %0,%1" : "=f"(r) : "f"(x));
    return r;
}

/* a if c >= 0, else b (b too when c is a NaN), without a branch.  The
 * operands list b before a, which decides the order they are loaded in. */
static inline float ppu_fsel(float c, float a, float b)
{
    float r;
    __asm__("fsel %0,%1,%3,%2" : "=f"(r) : "f"(c), "f"(b), "f"(a));
    return r;
}

/* a - b */
static inline float ppu_fsub(float a, float b)
{
    float r;
    __asm__("fsub %0,%2,%1" : "=f"(r) : "f"(b), "f"(a));
    return r;
}

/* -x */
static inline float ppu_fneg(float x)
{
    float r;
    __asm__("fneg %0,%1" : "=f"(r) : "f"(x));
    return r;
}

/* The absolute value of x. */
static inline float ppu_fabs(float x)
{
    float r;
    __asm__("fabs %0,%1" : "=f"(r) : "f"(x));
    return r;
}

#endif
