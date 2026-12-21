/*
 * Target   : EU (BCES00052)
 * Address  : 0x000BA6C0
 * Extent   : 0x000BA6C0 .. 0x000BA8D0 (528 bytes, 132 instructions)
 * Callee   : `sub_10460`, at 0x00010460 (disc)
 * Callee   : `sub_11870`, at 0x00011870 (disc)
 * Callee   : `sub_11CD0`, at 0x00011CD0 (disc)
 * Callee   : `sub_121B0`, at 0x000121B0 (disc)
 * Callee   : `sub_13710`, at 0x00013710 (disc)
 * Callee   : `sub_13DC0`, at 0x00013DC0 (disc)
 * Callee   : `sub_14220`, at 0x00014220 (disc)
 * Callee   : `sub_BA0D8`, at 0x000BA0D8 (disc)
 * Callee   : `sub_BB1C8`, at 0x000BB1C8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

typedef struct __attribute__((aligned(16))) {
    float x, y, z, w;
} Vec;

struct Iterator { unsigned words[4]; };
struct Item { char pad[112]; Vec position; };
struct Query { char data[128]; } __attribute__((aligned(16)));
struct Params;

extern void sub_11CD0(struct Iterator *);
extern void sub_10460(struct Iterator *, void *);
extern void sub_13710(struct Iterator *, int, int);
extern struct Item *sub_14220(struct Iterator *);
extern struct Item *sub_11870(struct Iterator *);
extern void sub_13DC0(struct Iterator *);
extern void sub_BB1C8(struct Query *, struct Item *, Vec *, struct Params *);
extern _Bool sub_BA0D8(struct Query *) __attribute__((visibility("hidden")));

static inline Vec subtract(const Vec *a, const Vec *b)
{
    Vec delta = { a->x-b->x, a->y-b->y, a->z-b->z, a->w-b->w };
    return delta;
}

extern void sub_121B0(Vec *, const Vec *, const Vec *, const Vec *);

int sub_BA6C0(void *context, Vec start, Vec end, float unused,
              struct Params *params)
{
    struct Iterator it;
    _Bool found = 0;
    sub_11CD0(&it);
    sub_10460(&it, context);
    sub_13710(&it, 488, 0);
    struct Item *item;
    for (item = sub_14220(&it); item; item = sub_11870(&it)) {
        Vec delta, origin;
        sub_121B0(&origin, &start, &end, &item->position);
        delta = subtract(&item->position, &origin);
        struct Query query;
        sub_BB1C8(&query, item, &delta, params);
        found |= sub_BA0D8(&query);
    }
    sub_13DC0(&it);
    return found;
}
