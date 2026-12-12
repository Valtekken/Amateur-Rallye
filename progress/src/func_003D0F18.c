typedef struct Node { struct Node *next; } Node;
extern Node *D_00437E18[];
extern void *func_002B1FC0(u32);
extern void *func_003D2910(u32);
extern void *func_003D2B48(u32);
typedef struct Header { u32 a; u32 size; u32 refs; u32 lock; } Header;
void *func_003D0F18(u32 arg0) {
    u32 n, v, total;
    Node *p;
    Node **s;
    n = arg0 + 1;
    v = 16;
    while (v < n) v *= 2;
    total = v + 0x10;
    if (total >= 129) {
        void *t = func_002B1FC0(total);
        if (t == 0) t = func_003D2910(total);
        p = t;
    } else {
        s = (Node **)((char *)D_00437E18 + ((((v + 0x17) >> 3) - 1) * 4));
        p = *s;
        if (!p) p = func_003D2B48((v + 0x17) & ~7u);
        else *s = p->next;
    }
    ((Header *)p)->size = v;
    ((Header *)p)->refs = 1;
    ((Header *)p)->lock = 0;
    return p;
}
