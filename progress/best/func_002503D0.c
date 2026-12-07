typedef struct Node {
    struct Node *next;   /* 0x0 */
    u8 _pad4[4];         /* 0x4 */
    s32 value;           /* 0x8 */
} Node;

typedef struct Container {
    void *unk0;          /* 0x0 */
    Node *head;          /* 0x4 */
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
