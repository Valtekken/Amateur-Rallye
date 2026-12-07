typedef struct Node { struct Node *next; struct Node *prev; s32 value; } Node;
extern s32 func_00235E70(s32);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);

void func_00238FC8(Node **arg0) {
    Node *sp0;
    Node *sp10;
    Node *sp20;
    s32 val;

    goto cond;
loop:
    {
        Node *cur;
        sp0 = *arg0;
        cur = sp0->next;
        sp0 = cur;
        val = cur->value;
        sp20 = cur;
        cur->prev->next = cur->next;
        cur->next->prev = cur->prev;
        func_002B2028(sp20);
    }
    {
        Node *p;
        sp10 = *arg0;
        p = (Node *)func_002B1FC0(12);
        if (!p) p = (Node *)func_003D2910(12);
        if (&p->value) p->value = val;
        p->next = sp10;
        p->prev = sp10->prev;
        sp10->prev->next = p;
        sp10->prev = p;
        sp0 = p;
    }
cond:
    sp0 = *arg0;
    {
        Node *prev = sp0->prev;
        sp0 = prev;
        if (func_00235E70(prev->value)) goto loop;
    }
}
