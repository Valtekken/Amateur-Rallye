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
    void *ret;
    if (n == 0) goto done;
loop:
    if (n->unk0 == 0) func_002AF340(n);
    if (arg0 >= n->unk0 && arg0 < n->unk4) goto search;
    n = n->next;
    if (n) goto loop;
    goto done;
search:
    {
        u32 hi = n->count;
        u32 lo = 0;
        if (n == 0) goto done2;
        {
            u32 mid;
            Child *c;
            u32 s;
            while (lo < hi) {
                mid = (lo + hi) >> 1;
                c = n->children[mid];
                s = c->start;
                if (arg0 < s) { hi = mid; }
                else {
                    if (arg0 < s + c->len) { ret = c; goto done; }
                    lo = mid + 1;
                }
            }
        }
    }
done2:
    ret = 0;
done:
    return ret;
}
