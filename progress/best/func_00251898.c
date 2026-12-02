typedef struct Node {
    struct Node *next;   /* 0x0 */
    /* 0x4: unknown */
    void *obj;           /* 0x8 — attached object */
} Node;

typedef struct Obj {
    /* 0x0: unknown */
    s32 field_4;         /* 0x4 */
} Obj;

typedef struct Container {
    Node *head;          /* 0x0 — sentinel */
} Container;

s32 func_00251898(Container *c) {
    Node *head = c->head;
    Node *n;
    s32 v;
    for (n = head->next; n != head; n = n->next) {
        v = ((Obj *)n->obj)->field_4;
        if (v != 0)
            return v;
    }
    return 0;
}
