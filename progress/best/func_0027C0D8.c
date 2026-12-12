typedef struct Node { struct Node *next; struct Node *prev; int value; } Node;
typedef struct S {
    float f0; float f4; float f8; float fC;
    int i10;
    Node *n14;
    Node *n18;
} S;

void *func_002B1FC0(int);
void *func_003D2910(int);
void func_00271EB0(void *, Node **, Node *, Node *, int);
void func_00271FC8(void *, Node **, Node *, Node *, int);

S *func_0027C0D8(S *arg0, S *arg1) {
    Node *p;
    Node **pp;
    struct { Node *p; char pad[12]; } t0;
    struct { Node *p; char pad[12]; } t1;
    struct { Node *p; char pad[12]; } t2;
    struct { Node *p; char pad[12]; } t3;
    struct { Node *p; char pad[12]; } t4;
    struct { Node *p; char pad[12]; } t5;

    pp = &arg0->n14;
    arg0->f0 = arg1->f0;
    arg0->f4 = arg1->f4;
    arg0->f8 = arg1->f8;
    arg0->fC = arg1->fC;
    arg0->i10 = arg1->i10;

    p = (Node *)func_002B1FC0(12);
    if (p == 0) {
        p = (Node *)func_003D2910(12);
    }
    arg0->n14 = p;
    p->next = p;
    arg0->n14->prev = arg0->n14;
    {
        Node *src = arg1->n14;
        Node *t = arg0->n14->next;
        Node *first = src->next;
        t1.p = t;
        t2.p = t;
        func_00271EB0(pp, &t2.p, first, src, 0);
    }

    pp = &arg0->n18;
    p = (Node *)func_002B1FC0(12);
    if (p == 0) {
        p = (Node *)func_003D2910(12);
    }
    arg0->n18 = p;
    p->next = p;
    arg0->n18->prev = arg0->n18;
    {
        Node *src = arg1->n18;
        Node *t = arg0->n18->next;
        Node *first = src->next;
        t4.p = t;
        t5.p = t;
        func_00271FC8(pp, &t5.p, first, src, 0);
    }

    return arg0;
}
