typedef struct Node {
    struct Node *next;
    struct Node *prev;
    int value;
} Node;

extern void *func_002B1FC0(int size);
extern void *func_003D2910(int size);

void func_00250608(Node **list, int arg1, int arg2, int arg3) {
    Node *head;
    Node *cur;
    int prevVal;
    Node *sp10;
    Node *sp20;

    head = *list;
    cur = head->next;
    prevVal = head->prev->value;
    sp10 = head;
    if (cur != head) {
        do {
            Node *c = cur;
            int curVal = c->value;
            if ((prevVal == arg1) && (curVal == arg2)) {
                goto found;
            }
            if ((curVal == arg1) && (prevVal == arg2)) {
                Node *n;
found:
                sp20 = c;
                n = (Node *)func_002B1FC0(0xC);
                if (n == 0) {
                    n = (Node *)func_003D2910(0xC);
                }
                if ((char *)n + 8 != 0) {
                    n->value = arg3;
                }
                n->next = sp20;
                n->prev = sp20->prev;
                sp20->prev->next = n;
                sp20->prev = n;
                sp10 = n;
                return;
            }
            prevVal = curVal;
            sp10 = *list;
            cur = c->next;
        } while (cur != *list);
    }
}
