/*
 * Target   : EU (BCES00052)
 * Address  : 0x000B9DC8
 * Extent   : 0x000B9DC8 .. 0x000B9EF0 (296 bytes, 74 instructions)
 * Callee   : `sub_12190`, at 0x00012190 (disc)
 * Callee   : `sub_13EF0`, at 0x00013EF0 (disc)
 * Callee   : `sub_B9C78`, at 0x000B9C78 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *
 * Takes a record of the pool, fills it as type 2 and keeps the word the
 * callee returns.
 */

struct vec4 {
    float x, y, z, w;
} __attribute__((aligned(16)));

/* 44 bytes the caller describes the query with, copied whole. */
struct query_info_s {
    int a[11];
};

typedef struct query_info_s query_info __attribute__((aligned(8)));

struct query_handle {
    int id;
};

struct query_source {
    int f_0;
    void *f_4;
};

struct query {
    query_info info;
    char pad_2c[4];
    struct query_handle handle;
    char pad_34[12];
    struct vec4 f_40;
    struct vec4 f_50;
    float f_60;
    int type;
};

extern struct query *sub_B9C78(void) __attribute__((visibility("hidden")));
extern void *sub_12190(void);
extern struct query_handle sub_13EF0(const struct vec4 *, float,
                                     struct query_source *);

static inline struct vec4 make_vec4(float x, float y, float z, float w)
{
    struct vec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
    return v;
}

void sub_B9DC8(const struct vec4 *a, float radius,
               struct query_source *source, const query_info *info)
{
    if (source->f_4 == 0) {
        source->f_4 = sub_12190();
    }
    struct query *query = sub_B9C78();
    query->info = *info;
    query->f_40 = *a;
    query->f_50 = make_vec4(0.0f, 0.0f, 0.0f, 0.0f);
    query->f_60 = radius;
    query->type = 2;
    query->handle = sub_13EF0(a, radius, source);
}
