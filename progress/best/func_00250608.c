typedef struct Node { struct Node *next; struct Node *prev; s32 value; } Node;
typedef struct { Node *p; char pad[12]; } Holder;
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);

void func_00250608(Node **arg0, s32 arg1, s32 arg2, s32 arg3) {
    Holder curH, result, at, tmp;
    Node *p;
    s32 v4;
    Node *head;
    Node *cur;

    head = *arg0;
    curH.p = head;
    curH.p = head->prev;
    v4 = curH.p->value;
    curH.p = head->next;
    result.p = head;
    if (curH.p != head) do {
        s32 v18;
        v18 = curH.p->value;
        if ((v4 == arg1) && (v18 == arg2)) goto found;
        if ((v18 == arg1) && (v4 == arg2)) goto found;
        tmp.p = curH.p;
        curH.p = curH.p->next;
        result.p = *arg0;
        v4 = v18;
    } while (curH.p != *arg0);
    return;
found:
    at.p = curH.p;
    p = (Node *)func_002B1FC0(0xC);
    if (!p) p = (Node *)func_003D2910(0xC);
    if (&p->value) p->value = arg3;
    p->next = at.p;
    p->prev = at.p->prev;
    at.p->prev->next = p;
    at.p->prev = p;
    result.p = p;
}
