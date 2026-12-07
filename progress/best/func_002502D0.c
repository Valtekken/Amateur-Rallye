typedef struct Node {
    struct Node *next;
    struct Node *prev;
    int unk8;
} Node;

typedef struct Head {
    Node *node;
} Head;

int func_002502D0(Head *a0, int a1)
{
    Node *head = a0->node;
    Node *cur = head->next;
    while (cur != head) {
        if (cur->unk8 == a1)
            return 1;
        cur = cur->next;
    }
    return 0;
}
