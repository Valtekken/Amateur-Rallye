typedef struct Node {
    struct Node *next;
    struct Node *prev;
    s32 key;
} Node;

typedef struct Obj {
    char pad[0x14];
    Node *head;
} Obj;

int func_00232520(Obj *arg0, s32 arg1) {
    Node *sp[8];
    Node *head = arg0->head;
    Node *cur = head->next;

    sp[0] = head;
    sp[4] = head;
    if (cur != head) {
        Node *h = head;
        do {
            if (arg1 == cur->key) return 1;
            cur = cur->next;
            sp[0] = h;
            sp[4] = h;
        } while (cur != h);
    }
    return 0;
}
