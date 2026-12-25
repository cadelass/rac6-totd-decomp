/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_F83B0`
 * Address  : 0x000F83B0 (disc)
 * Extent   : 0x000F83B0 .. 0x000F8540 (400 bytes, 100 instructions)
 * Callee   : `sub_F82E0`, at 0x000F82E0 (disc)
 * Callee   : `sub_D0AB0`, at 0x000D0AB0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890EB4, 0x00890EB8, 0x00890EBC, 0x00890EC0, 0x00890EC4, 0x00890EC8 (disc)
 * Global   : `g_10723AC4`, at 0x10723AC4 (disc)
 * Global   : `g_10723AC8`, at 0x10723AC8 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * `sub_F82E0` (converted, in this range) only reads: it looks up a record of
 * the object's description and returns it or 0.  It is declared `pure`, what
 * the compiler infers when the two are in one translation unit; without it
 * the load of the body and the copy of the result change places.
 */
#include "actor_bounds.h"

struct sub_F83B0_path { char data[16]; };
struct sub_F83B0_count { int count; };
struct sub_F83B0_up { float x, y, z, w; } __attribute__((aligned(16)));
struct sub_F83B0_config {
    char pad_0[0x10];
    int f_10;
    char pad_14[4];
    void *f_18;
    char pad_1c[0x28 - 0x1c];
    int f_28;
    Point point;
};
struct sub_F83B0_motion {
    char pad_0[0x40];
    sub_F83B0_path *path;
    char pad_44[0x50 - 0x44];
    sub_F83B0_up up;
    char pad_60[0x70 - 0x60];
    unsigned char f_70;
    unsigned char f_71;
};
struct sub_F83B0_state {
    unsigned int step;
    float time;
    unsigned char first;
};
struct sub_F83B0_node {
    char pad_0[0x68];
    unsigned int flags;
};
struct sub_F83B0_object {
    char pad_0[4];
    sub_F83B0_node *node;
    char pad_8[8];
    Body *body;
    char pad_14[0x20 - 0x14];
    sub_F83B0_motion motion;
    char pad_94[0xA0 - 0x20 - sizeof(sub_F83B0_motion)];
    sub_F83B0_state state;
    AimTarget *target;
    void *f_b0;
    char pad_b4[0xE4 - 0xB4];
    int f_e4;
    int f_e8;
};
struct sub_F83B0_tuning {
    char pad_0[0xB4];
    float f_b4;
};

extern "C" {
extern sub_F83B0_count g_10723AC4;
extern sub_F83B0_path *g_10723AC8;
extern sub_F83B0_tuning g_10731D00[];
sub_F83B0_config *sub_F82E0(unsigned long long) __attribute__((visibility("hidden"), pure));
void sub_D0AB0(sub_F83B0_motion *, AimTarget *, float, float, float);
void sub_F83B0(sub_F83B0_object *);
}

static inline sub_F83B0_path *path_at(int i)
{
    return i >= 0 && i < g_10723AC4.count ? &g_10723AC8[i] : 0;
}

static inline sub_F83B0_up make_up(float x, float y, float z, float w)
{
    sub_F83B0_up v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
    return v;
}

static inline void set_point(Point *to, float x, float y, float z)
{
    to->x = x;
    to->y = y;
    to->z = z;
}

void sub_F83B0(sub_F83B0_object *self)
{
    sub_F83B0_config *config = sub_F82E0((unsigned int)self);
    self->f_b0 = config->f_18;
    self->f_e4 = config->f_10;
    self->f_e8 = config->f_28;
    set_point(&self->body->target->a, config->point.x, config->point.y, config->point.z);
    if (self->f_b0) {
        sub_F83B0_motion *motion = &self->motion;
        sub_D0AB0(motion, self->body->target, 0.0f, 1.0f, 0.05f);
        motion->path = path_at(self->body->path);
        motion->f_70 = 1;
        motion->up = make_up(0.0f, 1.0f, 0.0f, 0.0f);
        motion->f_71 = 0;
    }
    sub_F83B0_state *state = &self->state;
    int step = self->f_e8 == 1 ? 0 : 4;
    Body *current = self->body;
    self->target = current->target;
    state->step = step;
    state->first = 1;
    state->time = g_10731D00->f_b4;
    self->node->flags |= 0x04000000;
}
