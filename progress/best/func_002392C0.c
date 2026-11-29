typedef struct Node { struct Node *next; struct Node *prev; void *data; } Node;
typedef struct Data { u8 _pad[0x20]; void *field20; } Data;

extern s32 func_00235F78(void *a, void *b);
extern void func_00239CD0(Node **arg0, s32 v);
extern void func_00239DB8(Node **arg1, s32 v);
extern s32 func_00239EA0(Node **arg0, Node **arg1, void **a2, void **a3);
extern void *func_002B1FC0(u32 size);
extern void func_002B2028(void *p);
extern void *func_003D2910(u32 size);

static Node *unlink(Node *n) {
    Node *nx = n->next;
    Node *pv = n->prev;
    pv->next = nx;
    nx->prev = pv;
    return nx;
}

s32 func_002392C0(Node **arg0, Node **arg1) {
    s32 sp30;
    s32 sp34;
    Node *L0, *L1, *n;
    s32 count;
    void *sp30v;
    void *sp34v;

    if (arg1 == arg0) return 0;
    sp30 = 0;
    sp34 = 0;
    if (!func_00239EA0(arg0, arg1, (void **)&sp30, (void **)&sp34)) return 0;
    func_00239CD0(arg0, sp30);
    func_00239DB8(arg1, sp34);

    /* remove L0->prev */
    L0 = *arg0;
    n = L0->prev;
    unlink(n);
    func_002B2028(n);
    /* remove L1->next */
    L1 = *arg1;
    n = L1->next;
    unlink(n);
    func_002B2028(n);

    L0 = *arg0;
    L1 = *arg1;

    if (!( ((Data*)L0->prev->data)->field20 == ((Data*)L1->next->data)->field20 &&
           ((Data*)L0->next->data)->field20 == ((Data*)L1->prev->data)->field20 )) {
        goto L3955C;
    }
    /* equal case */
    if (!func_00235F78(L0->next->data, L1->prev->data)) return 0;
    /* remove L1->prev */
    L1 = *arg1;
    n = L1->prev;
    unlink(n);
    func_002B2028(n);

    /* loop_11 */
    for (;;) {
        L1 = *arg1;
        count = 0;
        if (L1->next != L1) {
            Node *p = L1->next;
            do { p = p->next; count++; } while (p != L1);
        }
        if (count == 0) return 1;
        L0 = *arg0;
        L1 = *arg1;
        n = L1->prev;
        n = (Node*)func_002B1FC0(0xC);
        if (!n) n = (Node*)func_003D2910(0xC);
        if ((u8*)n + 8) n->data = L1->prev->data;
        /* insert front L0 */
        n->next = L0;
        n->prev = L0->next;
        L0->next->prev = n;
        L0->next = n;
        /* remove L1->prev */
        L1 = *arg1;
        n = L1->prev;
        unlink(n);
        func_002B2028(n);
    }

L3955C:
    L0 = *arg0;
    L1 = *arg1;
    if (!( ((Data*)L0->next->data)->field20 == ((Data*)L1->next->data)->field20 &&
           ((Data*)L0->prev->data)->field20 == ((Data*)L1->prev->data)->field20 )) {
        goto L39754;
    }
    /* func_00235F78(L0->next->data, L1->next->data) */
    if (!func_00235F78(L0->next->data, L1->next->data)) return 0;
    /* remove L1->next */
    L1 = *arg1;
    n = L1->next;
    unlink(n);
    func_002B2028(n);
    /* func_00235F78(L0->prev->data, L1->prev->data) */
    L0 = *arg0;
    L1 = *arg1;
    if (!func_00235F78(L0->prev->data, L1->prev->data)) return 0;
    /* remove L1->prev */
    L1 = *arg1;
    n = L1->prev;
    unlink(n);
    func_002B2028(n);

    /* loop_29 */
    for (;;) {
        L1 = *arg1;
        count = 0;
        if (L1->next != L1) {
            Node *p = L1->next;
            do { p = p->next; count++; } while (p != L1);
        }
        if (count == 0) return 1;
        L0 = *arg0;
        L1 = *arg1;
        n = L1->next;
        n = (Node*)func_002B1FC0(0xC);
        if (!n) n = (Node*)func_003D2910(0xC);
        if ((u8*)n + 8) n->data = L1->next->data;
        n->next = L0;
        n->prev = L0->next;
        L0->next->prev = n;
        L0->next = n;
        /* remove L1->next */
        L1 = *arg1;
        n = L1->next;
        unlink(n);
        func_002B2028(n);
    }

L39754:
    /* insert sp30 into L0 then sp34 into L1 */
    L0 = *arg0;
    n = (Node*)func_002B1FC0(0xC);
    if (!n) n = (Node*)func_003D2910(0xC);
    if ((u8*)n + 8) n->data = (void*)sp30;
    n->next = L0;
    n->prev = L0->next;
    L0->next->prev = n;
    L0->next = n;
    L1 = (*arg1)->next;
    n = (Node*)func_002B1FC0(0xC);
    if (!n) n = (Node*)func_003D2910(0xC);
    if ((u8*)n + 8) n->data = (void*)sp34;
    n->next = L1;
    n->prev = L1->next;
    L1->next->prev = n;
    L1->next = n;
    return 0;
}
