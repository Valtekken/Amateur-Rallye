typedef struct Node {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    struct Node *next;
    s32 unk10;
    s32 unk14;
} Node;

extern Node *func_003E77A0(void *unused, Node *head);

void func_003E7828(Node **head, Node *new_node) {
    register Node **s0 = head;
    register Node *s1 = new_node;
    Node *last = func_003E77A0(s0, *s0);
    if (last == NULL) {
        // empty
    } else {
        *s0 = s1;
        last->next = s1;
    }
    s1->next = NULL;
}
