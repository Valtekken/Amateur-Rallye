typedef struct Node51408 Node51408;
struct Node51408 {
    Node51408 *prev;
    Node51408 *n4;
    Node51408 *n8;
    s32 fC;
};
typedef struct Obj51408 {
    Node51408 *head;
    char pad[0x24];
    f32 f28;
} Obj51408;

extern f32 func_00205988(s32, s32, s32);

void func_00251408(Obj51408 *arg0) {
    struct { Node51408 *p; int pad[3]; } c;
    Node51408 *end;
    Node51408 *cur;
    Node51408 *v2;
    Node51408 *p8;
    Node51408 *t;
    Node51408 *n4v;
    Node51408 *x;

    arg0->f28 = 0.0f;
    t = arg0->head;
    c.p = t;
    n4v = t->n4;
    c.p = n4v;
    end = n4v->n8;
    x = t->prev;
    c.p = x;
    cur = x;
    v2 = cur->n8;
    cur = cur->prev;
    if (end != NULL) {
        do {
            p8 = cur->n8;
            arg0->f28 += func_00205988(end->fC, v2->fC, p8->fC);
            v2 = p8;
            cur = cur->prev;
        } while (p8 != end);
    }
}
