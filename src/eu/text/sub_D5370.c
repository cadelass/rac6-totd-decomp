/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D5370 (disc)
 * Extent   : 0x000D5370 .. 0x000D542C (188 bytes, 47 instructions)
 * Callee   : `sub_137E0`, at 0x000137E0 (disc)
 * Callee   : `sub_11070`, at 0x00011070 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
typedef struct { float v[4]; } __attribute__((aligned(16))) Vec;
typedef struct {
    char pad[20];
    unsigned owner;
    char gap[104];
    Vec a, b;
    float x, y, z;
} Object;
typedef struct {
    unsigned owner;
    Vec a;
    char gap[68];
    int count;
    char tail[20];
    _Bool flag;
} Request;
extern void sub_137E0(Request *, int);
extern void sub_11070(int *, Request *);

static inline void setup(Object *self, const Vec *a, const Vec *b)
{
    self->a = *a;
    self->b = *b;
}

void sub_D5370(Object *self, const Vec *a, const Vec *b, float t, float x)
{
    Request req;
    int result;

    setup(self, a, b);
    self->x = x;
    self->z = self->y = t;
    sub_137E0(&req, 12);
    req.a = *a;
    req.flag = 1;
    req.owner = self->owner;
    req.count = 1;
    sub_11070(&result, &req);
}
