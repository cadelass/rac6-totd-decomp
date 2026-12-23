/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C45E8`
 * Address  : 0x000C45E8
 * Extent   : 0x000C45E8 .. 0x000C4674 (140 bytes, 35 instructions)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890254, 0x00890258, 0x0089025C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "FPU.h"
typedef struct {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec4;
struct TargetObject { char padding[8]; int state; float weight; char padding10[16]; Vec4 target; };
static inline float dot(const Vec4 &a, const Vec4 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline void normalize(Vec4 &v)
{
    float square = dot(v, v);
    float scale = 1.0f / ppu_sqrt(square);
    float valid = ppu_fsub(square, 1.0e-30f);
    float x = ppu_fsel(valid, v.x * scale, 1.0f);
    float y = ppu_fsel(valid, v.y * scale, 0.0f);
    float z = ppu_fsel(valid, v.z * scale, 0.0f);
    v.x = x;
    v.y = y;
    v.z = z;
}
extern "C" void sub_C45E8(TargetObject *object, const Vec4 *input);
void sub_C45E8(TargetObject *object, const Vec4 *input)
{
    object->weight = 1.0f;
    object->target = *input;
    normalize(object->target);
    if (object->state == 1)
        object->state = 2;
}
