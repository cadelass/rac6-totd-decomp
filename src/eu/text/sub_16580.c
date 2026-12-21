/*
 * Target   : EU (BCES00052)
 * Address  : 0x00016580
 * Extent   : 0x00016580 .. 0x00016634 (180 bytes, 45 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "records.h"

typedef struct Object Object;
struct Table { char pad[76]; Vec (*get)(Object *); };
struct Object { struct Table *table; char pad[76]; float scale; };

Vec sub_16580(Object *self)
{
    Vec v = self->table->get(self);
    float s = self->scale;
    Vec result = {s * v.x, s * v.y, s * v.z, s * v.w};
    return result;
}
