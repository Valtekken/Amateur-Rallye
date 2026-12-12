typedef struct Node {
    struct Node *next;   /* 0x0 */
    char pad[4];         /* 0x4 */
    void *obj;           /* 0x8 */
} Node;

typedef struct Obj {
    char pad[4];         /* 0x0 */
    s32 field_4;         /* 0x4 */
} Obj;

typedef struct Container {
    Node *head;          /* 0x0 */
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
