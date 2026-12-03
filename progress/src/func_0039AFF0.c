extern void func_003A6BE0(void *);
extern void func_003A6C08(void *, void *);

typedef struct Node {
    struct Node *next;
    struct Node *prev;
} Node;

void func_0039AFF0(register Node **arg0) {
    Node *cur;
    Node *node;

    cur = (*arg0)->next;
    while (cur != *arg0) {
        node = cur;
        cur = cur->next;
        func_003A6BE0((u8 *)node + 8);
        func_003A6C08(arg0, node);
    }
    (*arg0)->next = *arg0;
    (*arg0)->prev = *arg0;
}
