typedef struct Node {
    s32 unk0;
    struct Node *next;
    u8 pad8[0x18];
    s32 unk20;
} Node;

Node *func_001DF578(Node **arg0, s32 *arg1) {
    Node *node = *arg0;
    s32 key;

    if (node != 0) {
        key = *arg1;
        do {
            if (node->unk20 == key) return node;
            node = node->next;
        } while (node != 0);
    }
    return 0;
}
