/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001FE38
 * Extent   : 0x0001FE38 .. 0x00020228 (1008 bytes, 252 instructions)
 * Callee   : `sub_1F9D8`, at 0x0001F9D8 (disc)
 * Callee   : `sub_103E0`, at 0x000103E0 (disc)
 * Callee   : `sub_D09F8`, at 0x000D09F8 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Callee   : `sub_12B60`, at 0x00012B60 (disc)
 * Callee   : `sub_D2818`, at 0x000D2818 (disc)
 * Callee   : `sub_D0AB0`, at 0x000D0AB0 (disc)
 * Callee   : `sub_D0400`, at 0x000D0400 (disc)
 * Callee   : `sub_137E0`, at 0x000137E0 (disc)
 * Callee   : `sub_11070`, at 0x00011070 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0088837C, 0x00888388, 0x00888390, 0x0088839C, 0x008883A0, 0x008883A4, 0x008883A8, 0x008883AC, 0x008883B0, 0x008883B4, 0x008883B8, 0x008883BC (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct { float x, y, z; } Triple;
typedef struct { char data[32]; } Clip;

typedef struct {
    char pad_0[0x40];
    Clip *clips;
} Model;

typedef struct {
    Vec row[4];
    char pad_40[0x14];
    Model *model;
} Entry;

typedef struct {
    char pad_0[0x1c4];
    Triple f_1c4;
    float f_1d0;
    char pad_1d4[0x40];
    float f_214;
    float f_218;
} Body;

typedef struct {
    char pad_0[0x14];
    Entry *moby;
    char pad_18[0x370];
    Body *f_388;
} Owner;

typedef struct {
    char pad_0[0x40];
    int f_40;
} Part;

typedef struct {
    unsigned state;
    float time;
    unsigned char flag;
} Timer;

typedef struct {
    char pad_0[4];
    Entry *f_4;
    char pad_8[8];
    Owner *f_10;
    char pad_14[0xc];
    Part part;
    char pad_64[0x3c];
    unsigned f_a0;
    Timer timer;
    Vec f_b0;
    int f_c0;
    int f_c4;
    float f_c8;
    float f_cc;
    float f_d0;
} Object;

typedef struct {
    Entry *moby;
    char pad_4[0x60];
    int f_64;
    char pad_68[0x16];
    unsigned char f_7e;
    unsigned char f_7f;
} Effect;

typedef struct { unsigned value; } EffectKey;

extern void sub_1F9D8(Object *) __attribute__((visibility("hidden")));
extern void sub_103E0(unsigned *, int);
extern void sub_D09F8(Part *);
extern void sub_11230(Entry *, Clip *, float, float, float);
extern float sub_12B60(Entry *);
extern void sub_D2818(Body *, Vec *, const Vec *, int);
extern void sub_D0AB0(Part *, Body *, float, float, float);
extern void sub_D0400(Part *);
extern void sub_137E0(Effect *, int);
extern void sub_11070(EffectKey *, Effect *);

static inline Vec scale_add(Vec a, float s, const Vec *b)
{
    Vec r;
    r.x = s * a.x + b->x;
    r.y = s * a.y + b->y;
    r.z = s * a.z + b->z;
    r.w = s * a.w + b->w;
    return r;
}

void sub_1FE38(Object *p0)
{
    sub_1F9D8(p0);

    Timer *t = &p0->timer;
    Effect req;
    Vec tmp;
    EffectKey res;

    switch (t->state) {
    case 1: {
        int flag = t->flag;
        t->flag = 0;
        if (flag) {
            sub_11230(p0->f_4, &p0->f_4->model->clips[6], 0.0f, 1.0f, 0.2f);
            Body *body = p0->f_10->f_388;
            body->f_214 = 0.0f;
            body->f_218 = 0.0f;
            Triple *to = &body->f_1c4;
            to->x = 15.0f;
            to->y = 20.0f;
            to->z = 10.0f;
            p0->f_b0 = scale_add(p0->f_4->row[1], 0.25f, &p0->f_4->row[3]);
            Owner *owner = p0->f_10;
            sub_137E0(&req, 62);
            req.f_7e = 1;
            req.moby = owner->moby;
            req.f_64 = 1;
            sub_11070(&res, &req);
            p0->f_a0 = res.value;
        }
        float v = sub_12B60(p0->f_4);
        if (v > 13.0f && v < 18.0f) {
            Body *body = p0->f_10->f_388;
            tmp = p0->f_4->row[2];
            sub_D2818(body, &p0->f_b0, &tmp, 0);
        }
        break;
    }
    case 2: {
        int flag = t->flag;
        t->flag = 0;
        if (flag) {
            Part *part = &p0->part;
            sub_11230(p0->f_4, &p0->f_4->model->clips[5], 0.0f, 1.0f, 0.5f);
            Body *body = p0->f_10->f_388;
            body->f_214 = 0.0f;
            body->f_218 = 0.0f;
            Triple *to = &body->f_1c4;
            float x = p0->f_cc, y = p0->f_d0, z = p0->f_c8;
            to->x = x;
            to->y = y;
            to->z = z;
            body->f_1d0 = 0.0f;
            sub_D0AB0(part, p0->f_10->f_388, 0.0f, 1.0f, 0.05f);
            part->f_40 = p0->f_c0;
            sub_D0400(part);
        }
        sub_D09F8(&p0->part);
        break;
    }
    case 3: {
        int flag = t->flag;
        t->flag = 0;
        if (flag) {
            Body *body = p0->f_10->f_388;
            body->f_214 = -40.0f;
            body->f_218 = -40.0f;
            sub_11230(p0->f_4, &p0->f_4->model->clips[7], 0.0f, 1.0f, 0.25f);
        }
        break;
    }
    case 4: {
        int flag = t->flag;
        t->flag = 0;
        if (flag)
            sub_103E0(&p0->f_a0, 0);
        break;
    }
    }
}
