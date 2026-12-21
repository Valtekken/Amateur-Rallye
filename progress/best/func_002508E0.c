typedef struct Node {
    struct Node *next;
    struct Node *prev;
    s32 key;
} Node;
typedef struct {
    s32 unk0;
    Node *head;
} S;
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);

void func_002508E0(S *arg0, s32 arg1, s32 arg2) {
    Node *head = arg0->head;
    Node *cur = head->next;
    Node *found = NULL;
    Node *newnode = NULL;
    Node *tofree;
    volatile Node **ph = &head;
    volatile Node **pc = &cur;
    volatile Node **pf = &found;
    if (cur == head) {
        return;
    }
    while (1) {
        if (cur->key != arg2) {
            cur = cur->next;
            if (cur == head) {
                return;
            }
        } else {
            found = cur;
            *pf = found;
            newnode = (Node *)func_002B1FC0(0xC);
            if (newnode != NULL) {
                if ((char *)newnode + 8 != 0) {
                    newnode->key = arg1;
                }
            } else {
                newnode = (Node *)func_003D2910(0xC);
                if ((char *)newnode + 8 != 0) {
                    newnode->key = arg1;
                }
            }
            newnode->next = found;
            newnode->prev = found->prev;
            found->prev->next = newnode;
            found->prev = newnode;
            tofree = found;
            found->next->prev = found->prev;
            found->prev->next = found->next;
            func_002B2028(tofree);
            return;
        }
    }
}
