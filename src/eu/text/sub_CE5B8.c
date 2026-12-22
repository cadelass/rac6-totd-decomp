/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CE5B8
 * Extent   : 0x000CE5B8 .. 0x000CE650 (152 bytes, 38 instructions)
 * Callee   : `sub_11180`, at 0x00011180 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
typedef struct __attribute__((aligned(16))) {
    float x, y, z, w;
} Vec;

typedef struct {
    char pad[144];
    Vec a, b;
} Cone;

extern float sub_11180(float);

static inline float dot(const Vec *a, const Vec *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

int sub_CE5B8(Cone *self, float limit)
{
    return sub_11180(dot(&self->b, &self->a)) <= limit;
}
