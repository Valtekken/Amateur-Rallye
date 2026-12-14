typedef struct Node { struct Node *prev; struct Node *mid; struct Node *next; char pad[28]; s32 flag; } Node;
extern s32 func_00251830(void *);
s32 func_002581B0(void *unused, Node **arg1, Node ***arg2) {
    Node *y = **arg2;
    Node *cur = (*arg1)->prev;
    Node *b = (*arg1)->mid->next;
    while (cur != *arg1) {
        Node *nxt = cur->next;
        if (b->flag == 0 && nxt->flag == 0 && func_00251830(y->next) != 0) return 0;
        cur = cur->prev;
        b = nxt;
        y = y->prev;
    }
    return 1;
}
