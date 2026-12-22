/*
 * Target   : EU (BCES00052)
 * Address  : 0x000C4558
 * Extent   : 0x000C4558 .. 0x000C45A0 (72 bytes, 18 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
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
