typedef struct CBData {
    s32 pad0;
    s32 pad1;
    s16 offset;
    s16 pad2;
    void (*fn)(void *);
} CBData;

typedef struct Node {
    s32 active;
    s32 pad;
    s32 pad2;
    struct Node *next;
    CBData *cb;
} Node;

void func_003E7660(Node **arg0) {
    Node *n = *arg0;
    if (n != 0) {
        do {
            if (n->active != 0) {
                CBData *cb = n->cb;
                s16 off = cb->offset;
                void (*fn)(void *) = cb->fn;
                fn((u8 *)n + off);
            }
            n = n->next;
        } while (n != 0);
    }
}
