typedef struct Node {
    struct Node *next;
    struct Node *prev;
    void *p;
} Node;

s32 func_00239EA0(Node **arg0, Node **arg1, void **arg2, void **arg3) {
    Node *head1 = *arg0;
    Node *n1 = head1->next;
    if (n1 != head1) {
        do {
            void *p1 = n1->p;
            if (*(s32 *)((char *)p1 + 0x24) != 0) {
                Node *head2 = *arg1;
                Node *n2 = head2->next;
                Node *savehead2 = head2;
                if (n2 != head2) {
                    do {
                        void *p2 = n2->p;
                        if (*(s32 *)((char *)p1 + 0x24) == *(s32 *)((char *)p2 + 0x24)) {
                            *arg2 = p1;
                            *arg3 = p2;
                            return 1;
                        }
                        n2 = n2->next;
                    } while (n2 != savehead2);
                }
            }
            n1 = n1->next;
        } while (n1 != *arg0);
    }
    *arg2 = 0;
    *arg3 = 0;
    return 0;
}
