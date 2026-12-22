#ifndef EU_CAMERA_H
#define EU_CAMERA_H
#define LOCAL __attribute__((visibility("hidden")))

enum PhaseState { PHASE_0, PHASE_1, PHASE_2, PHASE_3, PHASE_4 };

typedef struct __attribute__((aligned(16))) {
    float x, y, z, w;
} Vec;

typedef struct {
    float x, y, z;
} __attribute__((aligned(16))) Dir;

typedef struct {
    enum PhaseState state;
    float time;
    _Bool fresh;
} Phase;

typedef struct {
    char pad[180];
    float time;
} Clock;

extern Clock g_10731D00;

static inline void set_phase(Phase *phase, enum PhaseState state)
{
    phase->state = state;
    phase->fresh = 1;
    phase->time = g_10731D00.time;
}

static inline _Bool consume_fresh(Phase *phase)
{
    _Bool fresh = phase->fresh;
    phase->fresh = 0;
    return fresh;
}

typedef struct {
    char pad0[288];
    char shape[16];
    Vec axis;
    Vec normal;
    char pad150[20];
    float blend;
    char pad168[152];
    float depth;
    char pad204[16];
    float a, b;
} Target;

typedef struct {
    char pad0[72];
    float height;
} Shape;

typedef struct {
    char pad0[32];
    Vec velocity;
} Body;

typedef struct {
    Target *target;
    Body *body;
    char pad8[12];
    float frame;
    char pad18[4];
    void (*done)(void *);
    void *done_arg;
    Phase phase;
    Vec offset;
    Vec aim;
    int locked;
    unsigned voice;
    float wait, speed_in, speed_out, limit;
    float forward, up;
    float scale, a, b;
} Camera;

static inline float inverse(float h)
{
    float r = 1.0f / h;
    return -h >= 0.0f ? 0.0f : r;
}

static inline Vec vec_scale(const Vec *v, float s)
{
    Vec r = { s * v->x, s * v->y, s * v->z, s * v->w };
    return r;
}

static inline float dot3(const Vec *a, const Vec *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

#endif
