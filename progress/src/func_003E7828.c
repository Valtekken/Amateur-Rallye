typedef struct Node { s32 unk0, unk4, unk8; struct Node *next; s32 unk10, unk14; } Node;
extern Node *func_003E77A0(Node **head, Node *first);
void func_003E7828(Node **head, Node *new_node) {
    Node *last = func_003E77A0(head, *head);
    if (last != 0) {
        last->next = new_node;
    } else {
        *head = new_node;
    }
    new_node->next = 0;
}
