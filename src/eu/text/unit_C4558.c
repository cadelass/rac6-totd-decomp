/*
 * Two functions of one source file: `sub_C45C0` calls `sub_C4558`, a
 * routine of its own file.
 *
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C4558`
 * Address  : 0x000C4558 (disc)
 * Extent   : 0x000C4558 .. 0x000C45A0 (72 bytes, 18 instructions)
 * Symbol   : `sub_C45C0`
 * Address  : 0x000C45C0 (disc)
 * Extent   : 0x000C45C0 .. 0x000C45E4 (36 bytes, 9 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 *
 * The call at 0x000C45CC has no `nop` after it.  With the callee defined in
 * the same file and returning `_Bool`, the compiler keeps the call, extends
 * the result with `extsw` and writes `mtlr` before `addi`, as in the retail
 * build.  With the same callee only declared (hidden), it masks the result
 * to its low byte and writes `addi` first.  The caller of `sub_C45C0`, at
 * 0x000CD420, is of another file (`nop` after the call) and keeps the low
 * byte of the result, so the wrapper returns a truth value too.
 */

typedef struct {
    char pad[8];
    int state;
} StateObject;

/* Whether the object is in its fourth or its fifth state. */
_Bool sub_C4558(const StateObject *object)
{
    _Bool fourth = object->state == 4;
    _Bool fifth = object->state == 5;
    return fourth | fifth;
}

/* The same test, as the other files call it. */
_Bool sub_C45C0(const StateObject *object)
{
    return sub_C4558(object);
}
