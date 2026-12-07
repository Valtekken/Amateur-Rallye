extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);

typedef struct Node {
    struct Node *next;
    struct Node *prev;
    s32 key;
} Node;

typedef struct {
    Node *head;
} S;

void func_002507F8(S *arg0, s32 arg1, s32 arg2) {
    Node *head = arg0->head;
    Node *sp10 = head;
    Node *sp0 = head->next;
    if (sp0 == head) return;
    do {
        Node *n = sp0;
        if (n->key == arg2) {
            Node *sp20 = n;
            Node *newnode = (Node *)func_002B1FC0(0xC);
            if (newnode == 0) {
                newnode = (Node *)func_003D2910(0xC);
                if ((char*)newnode + 8) newnode->key = arg1;
            } else {
                if ((char*)newnode + 8) newnode->key = arg1;
            }
            newnode->next = sp20;
            newnode->prev = sp20->prev;
            sp20->prev->next = newnode;
            sp20->prev = newnode;
            {
                Node *sp30 = sp0;
                Node *next = sp0->next;
                Node *prev = sp0->prev;
                next->prev = prev;
                prev->next = next;
                func_002B2028(sp30);
                sp0 = next;
                sp10 = next;
            }
            return;
        }
        sp10 = arg0->head;
        sp0 = n->next;
    } while (sp0 != sp10);
}
