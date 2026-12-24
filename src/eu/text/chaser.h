/* The object `sub_D2080` and `sub_D2818` move: it follows a point at a
 * limited speed.  The names of the types and fields are descriptive. */
#ifndef EU_CHASER_H
#define EU_CHASER_H

struct Vec { float x, y, z, w; } __attribute__((aligned(16)));

struct Clock { char pad_0[0xA4]; float step; };

struct Chaser;
struct Goal { char pad_0[0x20]; Vec direction; };

struct Chaser {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void before();
    virtual void after();
    char pad_4[0x3C];
    Vec up;
    Vec position;
    char pad_60[0xB0];
    Goal *goal;
    char pad_114[0xB0];
    float rates[3];
    float velocity;
    char pad_1d4[0x4C];
    Vec direction;
};

extern "C" {
extern Clock g_10731D00;
float sub_107C0(float, float, float *, float, float, float, float);
Vec sub_11AC0(const Vec *, const Vec *);
void sub_126A0(Chaser *, int, const Vec *);
void *sub_13BD0();
void sub_131D0(void *, Chaser *);
}
/* Moves the object to a point. */
static inline void move(Chaser *self, const Vec &position)
{
    sub_126A0(self, 468, &position);
    self->after();
    sub_131D0(sub_13BD0(), self);
}
#endif
