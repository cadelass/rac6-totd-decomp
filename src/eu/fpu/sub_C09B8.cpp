/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C09B8`
 * Address  : 0x000C09B8
 * Extent   : 0x000C09B8 .. 0x000C0CC0 (776 bytes, 194 instructions)
 * Callee   : `sub_C6E08`, at 0x000C6E08 (disc)
 * Callee   : `sub_C6D58`, at 0x000C6D58 (disc)
 * Callee   : `sub_C6DB0`, at 0x000C6DB0 (disc)
 * Callee   : `sub_C6D38`, at 0x000C6D38 (disc)
 * Callee   : `sub_C6ED0`, at 0x000C6ED0 (disc)
 * Callee   : `sub_137E0`, at 0x000137E0 (disc)
 * Callee   : `sub_11070`, at 0x00011070 (disc)
 * Callee   : `sub_13640`, at 0x00013640 (disc)
 * Callee   : `sub_103E0`, at 0x000103E0 (disc)
 * Callee   : `sub_BBAB8`, at 0x000BBAB8 (disc)
 * Callee   : `sub_BBB48`, at 0x000BBB48 (disc)
 * Callee   : `sub_BB9A8`, at 0x000BB9A8 (disc)
 * Callee   : `sub_BAE18`, at 0x000BAE18 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * Global   : `g_101B9EE8`, at 0x101B9EE8 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890144, 0x00890148, 0x0089016C, 0x008901A4,
 *            0x008901AC, 0x008901B0, 0x008901B4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * The update of the first channel of an actor.  The start of the channel
 * shows an effect and its end removes it; while the channel runs, its value
 * gives the strength of an upward reaction on the actor's entry.  The names
 * of the types and fields are provisional.
 */

#include "../text/actor.h"
#include "../text/c_channels.h"

struct EffectRequest {
    Entry *entry;
    char pad4[12];
    Vec position, axes[3];
    char pad50[0x14];
    Word f_64;
    char pad68[22];
    bool f_7e;
};
struct EffectKey { Word value; };
struct Reaction {
    HandleRef source[3];
    float amount;
    int f_1c, f_20, f_24;
    float f_28;
};
struct Filter {
    char pad0[0x78];
    Word flags;
};
struct Lift {
    char pad0[4];
    float height, scale;
};
struct Settings {
    char pad0[0x83B8];
    float duration;
};
struct ActorD {
    char pad0[0x14];
    Entry *entry;
    char pad18[0x108];
    Lift lift;
    char pad12c[0xB4];
    Channels channels;
    EffectKey effect;
    char pad214[0x14];
    Filter filter;

    inline EffectKey show(int id);
};

extern "C" {
extern Settings g_101B9EE8;
void sub_C6E08(Channels *, Entry *);
bool sub_C6D58(Channels *, int);
bool sub_C6DB0(Channels *, int);
float sub_C6D38(Channels *, int);
Word sub_C6ED0(Channels *, int);
void sub_137E0(EffectRequest *, int);
void sub_11070(EffectKey *, EffectRequest *);
void sub_13640(Filter *, Entry *, Vec *);
void sub_103E0(EffectKey *, int);
void sub_BBAB8(Reaction *);
void sub_BBB48(Reaction *, Entry *, int);
void sub_BB9A8(Reaction *, float, int, int, int, float);
unsigned char sub_BAE18(Entry *, Reaction *, Vec, void *);
void sub_C09B8(ActorD *actor);
}

/* Whether a channel is running. */
static inline bool running(const Channels *channels, int index)
{
    return channels->values[index] > 0.0f;
}

static inline Entry *entry_at(Word id)
{
    Word index = id & 0xffff;
    if (index > g_1064FC80.last)
        return 0;
    Entry *entry = &g_1064FC80.entries[index];
    int different = (int)((entry->id - id) | (id - entry->id)) >> 31;
    return (Entry *)((Word)entry & ~different);
}

#include "C09B8_clamp.h"

inline EffectKey ActorD::show(int id)
{
    EffectRequest request;
    EffectKey key;
    sub_137E0(&request, id);
    request.f_7e = true;
    request.entry = entry;
    request.f_64 = 1;
    sub_11070(&key, &request);
    return key;
}

static inline Vec vec(float x, float y, float z, float w)
{
    Vec v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
    return v;
}

void sub_C09B8(ActorD *actor)
{
    Channels *channels = &actor->channels;
    sub_C6E08(channels, actor->entry);
    if (sub_C6D58(channels, 0)) {
        actor->effect = actor->show(31);
        Filter *filter = &actor->filter;
        filter->flags = (filter->flags & ~3u) | 0x287C;
        sub_13640(filter, actor->entry, &actor->entry->pos);
    } else if (sub_C6DB0(channels, 0)) {
        Filter *filter = &actor->filter;
        filter->flags = (filter->flags & ~0x287Cu) | 3;
        sub_13640(filter, actor->entry, &actor->entry->pos);
        sub_103E0(&actor->effect, 0);
    }
    if (running(channels, 0)) {
        float part = clamp((sub_C6D38(channels, 0) - 0.1f) / g_101B9EE8.duration, 0.0f, 1.0f);
        Lift *lift = &actor->lift;
        float height = part * lift->scale;
        if (height < 0.5f)
            height = -1.0f;
        float amount = lift->height - height;
        if (amount > 0.5f) {
            Reaction reaction;
            sub_BBAB8(&reaction);
            Entry *source = entry_at(sub_C6ED0(channels, 0));
            sub_BBB48(&reaction, source, 1);
            sub_BB9A8(&reaction, amount, 4096, 0, 0, 0.0f);
            sub_BAE18(actor->entry, &reaction, vec(0.0f, 1.0f, 0.0f, 0.0f), 0);
        }
    }
}
