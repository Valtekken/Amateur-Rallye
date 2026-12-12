typedef struct Node { struct Node *next; struct Node *prev; s32 value; } Node;
typedef struct { Node *p; char pad[12]; } Holder;
extern s32 func_0024C470(s32, s32);
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);

void func_002506F0(Node **arg0, s32 arg1) {
    Holder curH, result, at, tmp;
    Node *p;
    s32 v4;
    Node *head;
    Node *prev;

    head = arg0[1];
    curH.p = head;
    prev = head->prev;
    curH.p = prev;
    v4 = prev->value;
    curH.p = head->next;
    result.p = head;
    if (curH.p != head) do {
        s32 v18;
        v18 = curH.p->value;
        if (func_0024C470(v4, arg1) != 0) {
            if (func_0024C470(v18, arg1) != 0) {
                at.p = curH.p;
                p = func_002B1FC0(12);
                if (!p) p = func_003D2910(12);
                if (&p->value) p->value = arg1;
                p->next = at.p;
                p->prev = at.p->prev;
                at.p->prev->next = p;
                at.p->prev = p;
                result.p = p;
                return;
            }
        }
        tmp.p = curH.p;
        curH.p = curH.p->next;
        result.p = arg0[1];
        v4 = v18;
    } while (curH.p != arg0[1]);
}
