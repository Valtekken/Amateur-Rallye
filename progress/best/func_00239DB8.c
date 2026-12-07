typedef struct Node { struct Node *next; struct Node *prev; s32 value; } Node;
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);

void func_00239DB8(Node **arg0, s32 arg1) {
    struct { Node *p; char pad[12]; } sp0, result, at;
    Node *s;
    Node *f;

    s = *arg0;
    f = s->next;
    sp0.p = f;
    while (f->value != arg1) {
        Node *p;
        Node *s2;
        s2 = *arg0;
        f = s2->next;
        at.p = s2;
        sp0.p = f;
        p = (Node *)func_002B1FC0(12);
        if (!p) p = (Node *)func_003D2910(12);
        if (&p->value) p->value = f->value;
        p->next = at.p;
        p->prev = at.p->prev;
        at.p->prev->next = p;
        at.p->prev = p;
        result.p = p;

        {
            Node *cur = (*arg0)->next;
            Node *prev;
            Node *next;
            result.p = cur;
            prev = cur->prev;
            next = cur->next;
            prev->next = next;
            next->prev = prev;
            func_002B2028(result.p);
            sp0.p = next;
        }

        s = *arg0;
        f = s->next;
        sp0.p = f;
    }
}
