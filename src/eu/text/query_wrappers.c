/*
 * Target   : EU (BCES00052)
 * Callee   : `sub_112F0`, at 0x000112F0 (disc)
 * Callee   : `sub_113B0`, at 0x000113B0 (disc)
 * Callee   : `sub_11DE0`, at 0x00011DE0 (disc)
 * Callee   : `sub_BA538`, at 0x000BA538 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -ffunction-sections
 * Symbol   : `sub_BA588`
 * Address  : 0x000BA588 (disc)
 * Extent   : 0x000BA588 .. 0x000BA5EC (100 bytes, 25 instructions)
 * Symbol   : `sub_BA5F0`
 * Address  : 0x000BA5F0 (disc)
 * Extent   : 0x000BA5F0 .. 0x000BA654 (100 bytes, 25 instructions)
 * Symbol   : `sub_BA658`
 * Address  : 0x000BA658 (disc)
 * Extent   : 0x000BA658 .. 0x000BA6BC (100 bytes, 25 instructions)
 *
 * The first two stub targets use f1 and the parameter record in r6.
 * The third takes the record in r5. Only its first word is read here.
 * Each failure branch joins the success path at the common epilogue.
 */

struct QueryOutput;
struct QueryResult {
    void *first;
};

extern _Bool sub_112F0(void *, void *, float, struct QueryResult *);
extern _Bool sub_113B0(void *, void *, float, struct QueryResult *);
extern _Bool sub_11DE0(void *, void *, struct QueryResult *);
extern _Bool sub_BA538(void *, struct QueryOutput *)
    __attribute__((visibility("hidden")));

int sub_BA588(void *a, void *b, float value, struct QueryResult *result,
              struct QueryOutput *output)
{
    _Bool accepted = 0;
    if (sub_112F0(a, b, value, result))
        accepted = sub_BA538(result->first, output);
    return accepted;
}

int sub_BA5F0(void *a, void *b, float value, struct QueryResult *result,
              struct QueryOutput *output)
{
    _Bool accepted = 0;
    if (sub_113B0(a, b, value, result))
        accepted = sub_BA538(result->first, output);
    return accepted;
}

int sub_BA658(void *a, void *b, struct QueryResult *result,
              struct QueryOutput *output)
{
    _Bool accepted = 0;
    if (sub_11DE0(a, b, result))
        accepted = sub_BA538(result->first, output);
    return accepted;
}
