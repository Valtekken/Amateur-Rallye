typedef struct Node {
    struct Node *next;
    struct Node *prev;
    void *data;
} Node;

typedef struct S00229780 {
    struct Node *list0;
    struct Node *list1;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    s32 f18;
} S00229780;

extern void *D_002AD408(s32);
extern struct Node *func_002B1FC0(s32);
extern struct Node *func_003D2910(s32);

void *func_00229780(S00229780 *arg0, S00229780 *arg1) {
    Node *node;
    Node *newNode;
    void *p;
    void *dst;
    void *src;
    S00229780 *a0;
    S00229780 *a1;

    a0 = arg0;
    a1 = arg1;

    node = a1->list0->next;
    if (node != a1->list0) {
        do {
            src = node->data;
            dst = D_002AD408(0xC);
            ((f32 *)dst)[0] = ((f32 *)src)[0];
            ((f32 *)dst)[1] = ((f32 *)src)[1];
            ((f32 *)dst)[2] = ((f32 *)src)[2];
            newNode = func_002B1FC0(0xC);
            p = (void *)((char *)newNode + 8);
            if (newNode == NULL) {
                newNode = func_003D2910(0xC);
                p = (void *)((char *)newNode + 8);
            }
            if (p != NULL) {
                newNode->data = dst;
            }
            newNode->next = a0->list0;
            newNode->prev = a0->list0->prev;
            a0->list0->prev->next = newNode;
            a0->list0->prev = newNode;
            node = node->next;
        } while (node != a1->list0);
    }

    node = a1->list1->next;
    if (node != a1->list1) {
        do {
            src = node->data;
            dst = D_002AD408(0xC);
            ((f32 *)dst)[0] = ((f32 *)src)[0];
            ((f32 *)dst)[1] = ((f32 *)src)[1];
            ((f32 *)dst)[2] = ((f32 *)src)[2];
            newNode = func_002B1FC0(0xC);
            p = (void *)((char *)newNode + 8);
            if (newNode == NULL) {
                newNode = func_003D2910(0xC);
                p = (void *)((char *)newNode + 8);
            }
            if (p != NULL) {
                newNode->data = dst;
            }
            newNode->next = a0->list1;
            newNode->prev = a0->list1->prev;
            a0->list1->prev->next = newNode;
            a0->list1->prev = newNode;
            node = node->next;
        } while (node != a1->list1);
    }

    a0->f8 = a1->f8;
    a0->fC = a1->fC;
    a0->f10 = a1->f10;
    a0->f14 = a1->f14;
    a0->f18 = a1->f18;
    return a0;
}
