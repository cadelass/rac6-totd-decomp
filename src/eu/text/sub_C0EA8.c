/*
 * Target   : EU (BCES00052)
 * Address  : 0x000C0EA8
 * Extent   : 0x000C0EA8 .. 0x000C0FF8 (336 bytes, 84 instructions)
 * Callee   : `sub_12AF0`, at 0x00012AF0 (disc)
 * Callee   : `sub_10550`, at 0x00010550 (disc)
 * Callee   : `sub_11400`, at 0x00011400 (disc)
 * Callee   : `sub_C0CC0`, at 0x000C0CC0 (disc)
 * Callee   : `sub_BE500`, at 0x000BE500 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008901B8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "actor.h"

typedef struct Attachment Attachment;
typedef struct AttachmentTable {
    char pad[0x18];
    void (*update)(Attachment *);
    void (*reset)(Attachment *);
} AttachmentTable;
struct Attachment {
    const AttachmentTable *table;
};

typedef struct ActorC ActorC;
typedef struct {
    char pad[0x9c];
    int (*part_index)(ActorC *);
} ActorCTable;
struct ActorC {
    const ActorCTable *table;
    char pad4[0x10];
    void *entry;
    char pad18[0x3c];
    char attachment[0x1c0];
    char link[0x338];
    Attachment *dependent;
    char pad550[0x6d];
    unsigned char initialized;
};

extern void sub_12AF0(void *, void *);
extern Attachment *sub_10550(void *);
extern void sub_11400(Attachment *, float);
extern void sub_C0CC0(ActorC *) __attribute__((visibility("hidden")));
extern void sub_BE500(ActorC *, int) __attribute__((visibility("hidden")));

void sub_C0EA8(ActorC *actor)
{
    if (!actor->initialized) {
        if (actor->dependent)
            actor->dependent->table->reset(actor->dependent);
        sub_12AF0(actor->link, actor->entry);
        Attachment *attachment = sub_10550(actor->attachment);
        attachment->table->update(attachment);
        float step = g_10731D00.step;
        sub_11400(sub_10550(actor->attachment), step);
        sub_C0CC0(actor);
        sub_BE500(actor, actor->table->part_index(actor));
    }
}
