/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C8250`
 * Address  : 0x000C8250
 * Extent   : 0x000C8250 .. 0x000C83E0 (400 bytes, 100 instructions)
 * Callee   : `sub_14250`, at 0x00014250 (disc)
 * Callee   : `sub_13F70`, at 0x00013F70 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890324 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * The position of a mover: its leader's own position, or the position of
 * one part of the leader's model, composed with the leader's matrix.
 * The matrix is four named rows: an array of four rows orders the vector
 * stores of the copy differently.
 */

#include "mover.h"
#include "parts.h"

struct Matrix { Vec row0, row1, row2, row3; };
struct Moby {
    Matrix transform;
    char pad_40[0x14];
    Model *model;
    char pad_58[0x40];
    Matrix *pose;
    char pad_9c[0x34];
    float scale;
};

extern "C" void sub_14250(Moby *);
extern "C" void sub_13F70(Matrix *, const Matrix *, const Moby *);

static inline void store(Vec *d, const Vec &s)
{
    d->x = s.x;
    d->y = s.y;
    d->z = s.z;
    d->w = s.w;
}

extern "C"
void sub_C8250(Mover *object)
{
    int index = object->f_8c;
    if (index != -1) {
        Moby *m = reinterpret_cast<Moby *>(object->leader);
        Table *table = m->model->table;
        Part *part = GET_PART(table, index);
        sub_14250(m);
        Matrix matrix = m->pose[part->index];
        float scale = m->scale;
        matrix.row3.x *= scale;
        matrix.row3.y *= scale;
        matrix.row3.z *= scale;
        m->transform.row0.w = 0.0f;
        m->transform.row1.w = 0.0f;
        m->transform.row2.w = 0.0f;
        m->transform.row3.w = 1.0f;
        sub_13F70(&matrix, &matrix, m);
        store(&object->from, matrix.row3);
    } else {
        object->from = reinterpret_cast<Moby *>(object->leader)->transform.row3;
    }
}
