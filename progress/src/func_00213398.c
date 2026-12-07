typedef struct Node {
    struct Node *next;
    struct Node *prev;
    void *obj;
} Node;

typedef struct List {
    Node *head;
} List;

extern void D_002AD390(void *);
extern void func_002B2028(void *);

void func_00213398(List *list) {
    Node *head = list->head;
    Node *p = head->next;
    if (p != head) {
        do {
            Node *cur = p;
            p = p->next;
            D_002AD390(cur->obj);
            func_002B2028(cur);
        } while (p != list->head);
    }
    list->head->next = list->head;
    ((Node *)list->head)->prev = list->head;
}
