typedef struct List {
    void *head;  // +0x0
    void *tail;  // +0x4
} List;

typedef struct Node {
    s32 unk_0;   // +0x0
    s32 unk_4;   // +0x4
    s32 unk_8;   // +0x8
    void *next;  // +0xC
} Node;

extern void *func_003E77E0(List *list, Node *node);

void func_003E7870(List *list, Node *node) {
    Node *pred;
    
    if (list->tail == node) {
        list->tail = node->next;
    }
    pred = func_003E77E0(list, node);
    if (pred != NULL) {
        pred->next = node->next;
    } else {
        list->head = node->next;
    }
}
