/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001EED8
 * Extent   : 0x0001EED8 .. 0x0001EF7C (164 bytes, 41 instructions)
 * Callee   : `sub_14A48`, at 0x00014A48 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Callee   : `sub_1ED20`, at 0x0001ED20 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888354, 0x00888358, 0x0088835C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct sub_1EED8_handle {
    unsigned long long v;
};

struct sub_1EED8_joint {
    char pad_0[0x20];
};

struct sub_1EED8_model {
    char pad_0[0x40];
    struct sub_1EED8_joint *joints;
};

struct sub_1EED8_moby {
    char pad_0[0x54];
    struct sub_1EED8_model *model;
};

struct sub_1EED8_unit {
    char pad_0[0x14];
    struct sub_1EED8_moby *moby;
    char pad_18[0xE0];
    unsigned int flags;
};

struct sub_1EED8_obj {
    char pad_0[0x10];
    struct sub_1EED8_unit *unit;
    char pad_14[4];
    struct sub_1EED8_handle handle;
};

extern int sub_14A48(struct sub_1EED8_unit *, int);
extern void sub_11230(struct sub_1EED8_moby *, struct sub_1EED8_joint *, float,
                      float, float);
extern struct sub_1EED8_handle sub_1ED20(struct sub_1EED8_obj *)
    __attribute__((visibility("hidden")));

void sub_1EED8(struct sub_1EED8_obj *p0)
{
    struct sub_1EED8_unit *u = p0->unit;
    int idx = sub_14A48(u, 0x5A);
    if (idx != -1) {
        struct sub_1EED8_moby *moby = u->moby;
        sub_11230(moby, &moby->model->joints[idx], 0.0f, 1.0f, 0.05f);
    }
    p0->unit->flags &= ~6u;
    p0->handle = sub_1ED20(p0);
}
