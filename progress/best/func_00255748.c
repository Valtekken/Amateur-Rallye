extern s32 func_0024C568(s32, s32);

typedef struct Node { struct Node *prev; s32 pad; s32 key; } Node;

s32 func_00255748(s32 arg0, s32 arg1, Node **arg2) {
    Node *head = *arg2;
    Node *cur = head->prev;
    s32 k = cur->key;
    cur = cur->prev;
    if (cur != head) {
        do {
            s32 nk = cur->key;
            if (arg1 == func_0024C568(k, nk)) return 1;
            k = nk;
            cur = cur->prev;
        } while (cur != *arg2);
    }
    return 0;
}
