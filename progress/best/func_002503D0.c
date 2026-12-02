typedef struct Node {
    struct Node *next;   /* 0x0 */
    /* 0x4: unknown (not accessed here) */
    s32 value;           /* 0x8 */
} Node;

typedef struct Container {
    /* 0x0: unknown */
    Node *head;          /* 0x4 — sentinel; head->next is first real node, or head if empty */
} Container;

s32 func_002503D0(Container *container, s32 key) {
    Node *head = container->head;
    Node *node = head->next;
    while (node != head) {
        if (node->value == key) {
            return 1;
        }
        node = node->next;
    }
    return 0;
}
