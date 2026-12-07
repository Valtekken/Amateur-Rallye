extern s32 func_00234D08(void *, void *);

typedef struct Node {
    struct Node *next;
    struct Node *prev;
    void *payload;
} Node;

typedef struct List {
    Node *first;
    Node *field4;
} List;

s32 func_00239F28(List **arg0) {
    s32 count;
    List *l = *arg0;
    Node *n = l->first;
    void *ctx = l->field4->payload;

    if (n != (Node *)l) {
        do {
            void *payload = n->payload;
            if (func_00234D08(ctx, payload) == 0) {
                return 0;
            }
            n = n->next;
            ctx = payload;
        } while (n != (Node *)*arg0);
    }

    count = 0;
    {
        Node *it = ((List *)*arg0)->first;
        if (it != (Node *)*arg0) {
            do {
                count++;
                it = it->next;
            } while (it != (Node *)*arg0);
        }
    }
    return count >= 3;
}
