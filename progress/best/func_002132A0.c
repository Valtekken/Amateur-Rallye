typedef struct Node {
    struct Node *next;
    struct Node *prev;
    s32 value;
} Node;

typedef struct {
    Node *n;
} It;

extern void func_001D2CD8(s32 *dst, s32 src, Node *node);
extern It *func_00213200(It *out, void *ctx, It *first, It *last);
extern void func_00213410(void *unused, Node **pos, Node *first, Node *last, s32 zero);

void *func_002132A0(void *arg0, void *arg1) {
    It it;
    It first;
    It last;
    Node *cur;
    Node *src;

    if (arg0 != arg1) {
        Node *head = *(Node **)arg0;
        Node *other = *(Node **)arg1;

        cur = head->next;
        it.n = head;
        src = other->next;

        if (cur != head && src != other) {
            do {
                Node *s = src;
                Node *c = cur;
                cur = cur->next;
                src = src->next;
                func_001D2CD8(&c->value, s->value, s);
            } while (cur != head && src != other);
        }

        if (src == other) {
            It out;
            first.n = cur;
            last.n = head;
            func_00213200(&it, arg0, &first, &last);
        } else {
            It pos;
            pos.n = head;
            func_00213410(arg0, &pos.n, src, other, 0);
        }
    }

    return arg0;
}
