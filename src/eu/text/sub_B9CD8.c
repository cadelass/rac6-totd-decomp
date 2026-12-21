/*
 * Target   : EU (BCES00052)
 * Address  : 0x000B9CD8
 * Extent   : 0x000B9CD8 .. 0x000B9DC4 (236 bytes, 59 instructions)
 * Callee   : `sub_13040`, at 0x00013040 (disc)
 * Callee   : `sub_B9C78`, at 0x000B9C78 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *
 * Takes a record of the pool, fills it as type 4 and keeps the word the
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
extern struct query_handle sub_13040(const struct vec4 *, const struct vec4 *,
                                     float, struct query_source *);

void sub_B9CD8(const struct vec4 *a, const struct vec4 *b, float radius,
               struct query_source *source, const query_info *info)
{
    struct query *query = sub_B9C78();
    query->info = *info;
    query->f_40 = *a;
    query->f_50 = *b;
    query->f_60 = radius;
    query->type = 4;
    query->handle = sub_13040(a, b, radius, source);
}
