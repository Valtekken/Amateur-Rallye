typedef struct Node0020 {
    struct Node0020 *next;
    struct Node0020 *prev;
    int key;
} Node0020;

typedef struct Obj70 {
    char pad[0x70];
    Node0020 *head;
} Obj70;

int func_00202050(Obj70 *arg0, int arg1) {
    Node0020 *sp[8];
    Node0020 *head;
    Node0020 *cur;

    head = arg0->head;
    cur = head->next;
    sp[0] = head;
    sp[4] = head;
    if (cur != head) {
        Node0020 *h = head;
        do {
            if (cur->key == arg1) return 1;
            cur = cur->next;
            sp[0] = h;
            sp[4] = h;
        } while (cur != h);
    }
    return 0;
}
