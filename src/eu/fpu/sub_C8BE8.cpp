/* Advance toward the last position and project onto the path when present.
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C8BE8`
 * Address  : 0x000C8BE8
 * Extent   : 0x000C8BE8 .. 0x000C8E00 (536 bytes, 134 instructions)
 * The retail extent includes the alignment nop at 0x000C8DFC.
 * Callee   : `sub_107C0`, at 0x000107C0 (disc)
 * Callee   : `sub_13F10`, at 0x00013F10 (disc)
 * Callee   : `sub_12170`, at 0x00012170 (disc)
 * Global   : `g_10723AC4`, at 0x10723AC4 (disc)
 * Global   : `g_10723AC8`, at 0x10723AC8 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890324, 0x00890328, 0x0089032C, 0x00890344, 0x00890348,
 *            0x0089034C, 0x00890350, 0x00890354, 0x00890358 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "../text/mover.h"
#include "FPU.h"
extern "C" float sub_13F10(Path *, Vec *, u8, int);

static inline bool take_fresh(Mode &mode)
{
    bool fresh = mode.fresh;
    mode.fresh = false;
    return fresh;
}

static inline float square(const Vec &a)
{
    return a.x * a.x + a.y * a.y + a.z * a.z;
}

static inline Vec scale(float step, const Vec &v)
{
    Vec delta = {step * v.x, step * v.y, step * v.z, step * v.w};
    return delta;
}

static inline float distance(const Vec &a, const Vec &b)
{
    float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    return ppu_sqrt(dx * dx + dy * dy + dz * dz);
}

static inline void normalize(Vec &a)
{
    float s = square(a), r = 1.0f / ppu_sqrt(s);
    float test = ppu_fsub(s, 1e-30f);
    a.x = ppu_fsel(test, a.x * r, 1.0f);
    a.y = ppu_fsel(test, a.y * r, 0.0f);
    a.z = ppu_fsel(test, a.z * r, 0.0f);
}

extern "C"
void sub_C8BE8(Mover *p)
{
    if (take_fresh(p->mode))
        p->last = p->pos;
    float d = distance(p->last, p->pos);
    if (d > 0.0002f) {
        float half = p->rate * 0.5f;
        float step = sub_107C0(0.0f, d, &p->velocity, half, half * 6.0f,
                               p->rate, g_10731D00.step);
        Vec to = subtract(p->last, p->pos);
        normalize(to);
        add(p->pos, scale(step, to));
        Path *path = path_at(p->path);
        if (path) {
            p->along = sub_13F10(path, &p->pos, p->way, 0);
            p->pos = sub_12170(path, p->along);
        }
    }
}
