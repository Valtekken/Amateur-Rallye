typedef struct Node { struct Node *next; struct Node *prev; void *value; } Node;
typedef struct { Node *p; char pad[12]; } Holder;
extern int func_00234D08(void *, void *);
extern void *func_002B1FC0(int);
extern void *func_003D2910(int);

int func_00237E38(Node **arg0, void *arg1) {
    Holder curH, result, at, tmp;
    Node *p;
    void *v4;
    Node *head;

    head = *arg0;
    curH.p = head;
    curH.p = head->prev;
    v4 = curH.p->value;
    curH.p = head->next;
    result.p = head;
    if (curH.p != head) do {
        void *v18;
        v18 = curH.p->value;
        if (func_00234D08(v4, arg1) != 0) {
            if (func_00234D08(v18, arg1) != 0) {
                at.p = curH.p;
                p = func_002B1FC0(12);
                if (!p) p = func_003D2910(12);
                if (&p->value) p->value = arg1;
                p->next = at.p;
                p->prev = at.p->prev;
                at.p->prev->next = p;
                at.p->prev = p;
                result.p = p;
                return 1;
            }
        }
        tmp.p = curH.p;
        curH.p = curH.p->next;
        result.p = *arg0;
        v4 = v18;
    } while (curH.p != *arg0);
    return 0;
}
