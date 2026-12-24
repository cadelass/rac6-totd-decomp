/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D2AC0 (disc)
 * Extent   : 0x000D2AC0 .. 0x000D2C0C (332 bytes, 83 instructions)
 * Callee   : `sub_126A0`, at 0x000126A0 (disc)
 * Callee   : `sub_13BD0`, at 0x00013BD0 (disc)
 * Callee   : `sub_131D0`, at 0x000131D0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "vec4.h"

typedef struct Object Object;
typedef struct {
    char pad[12];
    void (*start)(Object *);
    void (*get)(Object *);
} Table;
struct Object {
    Table *table;
    char pad[76];
    Vec4 position;
    char pad60[448];
    Vec4 field220;
};
extern void sub_126A0(Object *, int, Vec4 *);
extern void *sub_13BD0(void);
extern void sub_131D0(void *, Object *);

static inline Vec4 add(const Vec4 *a, const Vec4 *b)
{
    return (Vec4){a->x+b->x, a->y+b->y, a->z+b->z, a->w+b->w};
}

void sub_D2AC0(Object *self, const Vec4 *offset, const Vec4 *value)
{
    self->field220 = *value;
    self->table->start(self);
    Vec4 *pos = &self->position;
    Vec4 sum = add(pos, offset);
    sub_126A0(self, 468, &sum);
    self->table->get(self);
    sub_131D0(sub_13BD0(), self);
}
