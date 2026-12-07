extern void *func_002B1FC0(u32);
extern void *func_003D2910(u32);
extern void *func_003D2B48(u32);
typedef struct Node { struct Node *next; } Node;
extern Node *D_00437E18[];

void *func_003D0FF0(u32 a, u32 b) {
    u32 n = a + b;
    Node *p;
    if (n >= 129) {
        void *t = func_002B1FC0(n);
        if (t == 0) t = func_003D2910(n);
        p = t;
    } else {
        u32 z = n + 7;
        Node **s = (Node **)((char *)D_00437E18 + (((z >> 3) - 1) * 4));
        p = *s;
        if (!p) p = func_003D2B48(z & ~7u);
        else *s = p->next;
    }
    return p;
}
