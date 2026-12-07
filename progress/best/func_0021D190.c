typedef struct Node { struct Node *next; struct Node *prev; } Node;
typedef struct Obj { void *v0; Node *unk4; Node *unk8; } Obj;

extern void func_001D2488(void);
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern void func_00213410(void *a0, void *a1, Node *a2, Node *a3, s32 a4, Node *a5);

void *func_0021D190(Obj *arg0, Obj *arg1) {
    Node *sp10;
    Node *sp20;
    Node *sp40;
    Node *sp50;
    Node *p;
    Node **p4;
    Node **p8;

    func_001D2488();
    p4 = &arg0->unk4;
    p = (Node *)func_002B1FC0(12);
    if (!p) p = (Node *)func_003D2910(12);
    arg0->unk4 = p;
    p->next = p;
    arg0->unk4->prev = arg0->unk4;
    sp10 = arg0->unk4->next;
    sp20 = sp10;
    func_00213410(p4, &sp20, arg1->unk4->next, arg1->unk4, 0, sp10);

    p8 = &arg0->unk8;
    p = (Node *)func_002B1FC0(12);
    if (!p) p = (Node *)func_003D2910(12);
    arg0->unk8 = p;
    p->next = p;
    arg0->unk8->prev = arg0->unk8;
    sp40 = arg0->unk8->next;
    sp50 = sp40;
    func_00213410(p8, &sp50, arg1->unk8->next, arg1->unk8, 0, sp40);

    return arg0;
}
