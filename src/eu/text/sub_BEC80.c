/*
 * Target   : EU (BCES00052)
 * Address  : 0x000BEC80
 * Extent   : 0x000BEC80 .. 0x000BED80 (256 bytes, 64 instructions)
 * Callee   : `sub_10550`, at 0x00010550 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 *
 * Asks the object, through its table, whether to stop; calls the entry at
 * 0x1C of the object `sub_10550` returns when it does not.  The last word of
 * the extent is the `nop` the assembler pads the section with; the next
 * function starts at 0x000BED80.
 */

struct target;
struct object;

struct target_table {
    char pad_0[0x1C];
    void (*f_1c)(struct target *);
};

struct target {
    const struct target_table *table;
};

struct object_table {
    char pad_0[0x50];
    _Bool (*f_50)(struct object *);
    char pad_54[0x14];
    _Bool (*f_68)(struct object *);
};

struct object {
    const struct object_table *table;
    char pad_4[0x50];
    int f_54;
    char pad_58[0x5C];
    unsigned int flags;
};

extern struct target *sub_10550(int *);

void sub_BEC80(struct object *self)
{
    _Bool a = (self->flags & 8) && self->table->f_68(self);
    if (a) return;
    _Bool b = (self->flags & 1) && self->table->f_50(self);
    if (b) return;
    struct target *target = sub_10550(&self->f_54);
    target->table->f_1c(target);
}
