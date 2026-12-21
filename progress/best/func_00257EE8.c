typedef struct Sub {
    char pad[0x30];
    struct Sub *f30;
    struct Sub *f34;
} Sub;

typedef struct Node {
    char pad0[0x18];
    Sub *f18;
    Sub *f1C;
} Node;

typedef struct {
    Node **b;
    Node **e;
} Vec;

typedef struct {
    char pad[0xC];
    Vec v;
} Arg;

void func_00257EE8(void *dummy, Arg *a1, Arg *a2)
{
    Vec *v1 = &a1->v;
    s32 n1 = (s32)(v1->e - v1->b);
    s32 i;

    for (i = 0; i < n1; i++) {
        Node *nd = v1->b[i];
        Sub *s = nd->f18;
        Sub *f = s->f30;
        if (f != 0) {
            nd->f18 = f;
        }
        s = nd->f1C;
        f = s->f30;
        if (f != 0) {
            nd->f1C = f;
        }
    }

    {
        Vec *v2 = &a2->v;
        s32 n2 = (s32)(v2->e - v2->b);

        for (i = 0; i < n2; i++) {
            Node *nd = v2->b[i];
            Sub *s = nd->f18;
            Sub *f = s->f34;
            if (f != 0) {
                nd->f18 = f;
            }
            s = nd->f1C;
            f = s->f34;
            if (f != 0) {
                nd->f1C = f;
            }
        }
    }
}
