/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C71E0`
 * Address  : 0x000C71E0
 * Extent   : 0x000C71E0 .. 0x000C73F4 (532 bytes, 133 instructions)
 * Callee   : `sub_116D0`, at 0x000116D0 (disc)
 * Callee   : `sub_10630`, at 0x00010630 (disc)
 * Callee   : `sub_10350`, at 0x00010350 (disc)
 * Callee   : `sub_C6F08`, at 0x000C6F08 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008902C8, 0x008902CC, 0x008902D0, 0x008902D4, 0x008902D8, 0x008902DC (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */

#include "actor.h"

typedef struct {
    char padding[121];
    unsigned char flags;
} Link;

typedef struct {
    char padding[64];
    Clip *clips;
    char padding44[36];
    unsigned int count;
} LinkModel;

typedef struct {
    char padding[80];
    unsigned short key;
    char padding52[2];
    LinkModel *model;
    char padding58[8];
    float weight;
    char padding64[28];
    Link *first;
    char padding84[4];
    Link *second;
    char padding8c[132];
    float scale;
    char padding114[4];
    unsigned long long enabled;
} LinkEntry;

typedef struct {
    char padding[20];
    LinkEntry *entry;
    char padding18[8];
    HandleRef handle;
    unsigned int variant, index;
} LinkObject;

extern "C" void sub_116D0(LinkEntry *, unsigned int, unsigned int);
extern "C" void sub_10630(LinkEntry *, int);
extern "C" void sub_10350(Link *, Link *);
extern "C" unsigned int sub_C6F08(const LinkObject *, unsigned int)
    __attribute__((visibility("hidden")));
extern "C" void sub_11230(LinkEntry *, Clip *, float, float, float);

static inline Word key_of(const HandleRef &h) { return (g_10027BF0 & h.v) >> g_10027BD0; }
static inline Entry *entry_at(Word id)
{
    Word index = id & 0xffff;
    if (index > g_1064FC80.last)
        return 0;
    Entry *entry = &g_1064FC80.entries[index];
    int different = (int)((entry->id - id) | (id - entry->id)) >> 31;
    return (Entry *)((Word)entry & ~different);
}

extern "C" void sub_C71E0(LinkObject *, HandleRef, unsigned int, unsigned int);
/* Starts an animation of the object's entry in place of another entry's. */
void sub_C71E0(LinkObject *object, HandleRef handle, unsigned int variant, unsigned int index)
{
    object->entry->enabled |= 1;
    object->entry->enabled &= ~(((1ULL << object->entry->model->count) - 1) << 1);
    sub_116D0(object->entry, 0, object->entry->model->count - 1);
    sub_10630(object->entry, 0);
    if (object->entry->key != 0xFFFF) {
        Link *first = object->entry->first;
        Link *second = object->entry->second;
        sub_10350(first, second);
        if (first)
            first->flags &= ~0x08;
        if (second)
            second->flags &= ~0x08;
    }
    object->handle = handle;
    LinkEntry *source = (LinkEntry *)entry_at(key_of(handle));
    object->entry->weight = source->weight;
    object->entry->scale = source->scale;

    object->variant = variant;
    LinkEntry *entry = object->entry;
    unsigned int clip = sub_C6F08(object, variant);
    sub_11230(entry, &entry->model->clips[clip], 0.0f, 1.0f, 0.05f);
    object->index = index;
}
