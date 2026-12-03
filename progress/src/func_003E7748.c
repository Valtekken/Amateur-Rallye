typedef struct Node {
    s32 active;
    s32 pad;
    s32 pad2;
    struct Node *next;
    void *vt;
} Node;

void func_003E7748(Node **arg0) {
    Node *n = *arg0;
    if (n != 0) {
        do {
            if (n->active != 0) {
                void *vt = n->vt;
                s16 off = *(s16 *)((u8 *)vt + 0x18);
                void (*fn)(void *) = *(void (**)(void *))((u8 *)vt + 0x1C);
                fn((u8 *)n + off);
            }
            n = n->next;
        } while (n != 0);
    }
}
