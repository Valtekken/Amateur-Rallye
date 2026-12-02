extern void func_002AF340(void *);

typedef struct Child Child;
struct Child {
    u32 pad0;
    u32 pad1;
    u32 start;
    u32 len;
};

typedef struct Node Node;
struct Node {
    u32 unk0;
    u32 unk4;
    u32 pad8;
    Child **children;
    u32 count;
    Node *next;
};

extern Node *D_00494CD0;

void *func_002AF480(u32 arg0) {
    Node *n = D_00494CD0;
    while (n) {
        if (n->unk0 == 0) {
            func_002AF340(n);
        }
        if (arg0 < n->unk0 || arg0 >= n->unk4) { n = n->next; continue; }
        {
            u32 hi = n->count;
            u32 lo = 0;
            while (lo < hi) {
                u32 mid = (lo + hi) >> 1;
                Child *c = n->children[mid];
                u32 s = c->start;
                if (arg0 < s) { hi = mid; }
                else {
                    if (arg0 < s + c->len) return c;
                    lo = mid + 1;
                }
            }
        }
        return 0;
    }
    return 0;
}
