typedef struct Node {
    struct Node *next;
    struct Node *prev;
    void *item;
} Node;

extern int func_0024C568(void *, void *);
extern int func_0024C470(void *, void *);
extern int func_00255748(void *, int, Node **);
extern void *func_002B1FC0(int);
extern void func_002B2028(void *);
extern void *func_003D2910(int);

int func_00255560(void *arg0, void *arg1, Node **arg2, Node **arg3, int arg4, int arg5) {
    Node *sp0;
    Node *sp10;
    Node *sp20;
    Node *sp30;
    Node *sp40;
    Node *head;
    Node *cur;
    Node *next;
    Node *prev;
    Node *node;
    Node *tmp;
    void *item;
    int res;
    int ok;
    Node *head2;

    head = *arg2;
    cur = head->next;
    sp10 = head;
    sp0 = cur;
    if (cur != head) {
loop_2:
        item = sp0->item;
        res = func_0024C568(item, arg1);
        if (res != 0) {
            if (func_00255748(arg0, res, arg3) == 0) {
                ok = 1;
                if (arg4 == 0) {
                    if (func_0024C470(item, arg1) != 0) {
                        ok = 0;
                    } else {
                        ok = 1;
                    }
                }
                if (ok != 0) {
                    sp20 = sp0;
                    next = sp0->next;
                    prev = sp0->prev;
                    prev->next = next;
                    next->prev = prev;
                    func_002B2028(sp20);
                    sp10 = next;
                    if (arg5 != 0) {
                        sp20 = (*arg3)->next;
                        node = (Node *)func_002B1FC0(0xC);
                        tmp = (Node *)((char *)node + 8);
                        if (node == 0) {
                            node = (Node *)func_003D2910(0xC);
                            tmp = (Node *)((char *)node + 8);
                        }
                        if (tmp != 0) {
                            node->item = item;
                        }
                        node->next = sp20;
                        node->prev = sp20->prev;
                        sp20->prev->next = node;
                        sp20->prev = node;
                        sp10 = node;
                        return 1;
                    } else {
                        sp40 = *arg3;
                        node = (Node *)func_002B1FC0(0xC);
                        tmp = (Node *)((char *)node + 8);
                        if (node == 0) {
                            node = (Node *)func_003D2910(0xC);
                            tmp = (Node *)((char *)node + 8);
                        }
                        if (tmp != 0) {
                            node->item = item;
                        }
                        node->next = sp40;
                        node->prev = sp40->prev;
                        sp40->prev->next = node;
                        sp40->prev = node;
                        sp30 = node;
                        return 1;
                    }
                }
            }
        }
        head2 = *arg2;
        sp20 = sp0;
        next = sp0->next;
        sp10 = head2;
        sp0 = next;
        if (next != head2) {
            goto loop_2;
        }
    }
    return 0;
}
