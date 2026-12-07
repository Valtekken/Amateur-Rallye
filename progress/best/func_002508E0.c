extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);

typedef struct Node {
    struct Node *next;
    struct Node *prev;
    s32 key;
} Node;

typedef struct {
    s32 unk0;
    Node *head;
} S;

void func_002508E0(S *arg0, s32 arg1, s32 arg2) {
    Node *sp0;
    Node *sp10;
    Node *sp20;
    Node *sp30;
    Node *sp40;
    Node *head;
    Node *cur;

    head = arg0->head;
    cur = head->next;
    sp10 = head;
    sp0 = cur;
    if (cur != head) {
        do {
            Node *n = sp0;
            if (n->key != arg2) {
                sp40 = n;
                sp10 = arg0->head;
                sp0 = n->next;
            } else {
                Node *newnode;
                sp20 = n;
                newnode = (Node *)func_002B1FC0(0xC);
                if (newnode != 0) {
                    if ((char *)newnode + 8) {
                        newnode->key = arg1;
                    }
                } else {
                    newnode = (Node *)func_003D2910(0xC);
                    if ((char *)newnode + 8) {
                        newnode->key = arg1;
                    }
                }
                newnode->next = sp20;
                newnode->prev = sp20->prev;
                sp20->prev->next = newnode;
                sp20->prev = newnode;
                sp10 = newnode;
                sp30 = sp0;
                {
                    Node *next = sp0->next;
                    Node *prev = sp0->prev;
                    next->prev = prev;
                    prev->next = next;
                }
                func_002B2028(sp30);
                sp0 = sp0->next;
                sp10 = sp0;
                return;
            }
        } while (sp0 != sp10);
    }
}
