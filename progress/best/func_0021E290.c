typedef struct Node {
    struct Node *next; /* 0 */
    struct Node *prev; /* 4 */
    struct Node *self; /* 8 */
} Node;

extern void *D_002AD408(s32);
extern void *func_00262E68(void *);
extern void func_0021E740(void *, s32);
extern void *func_0021F4B0(void);
extern void func_001DAD18(void *, void *);

void *func_0021E290(void *arg0) {
    s32 i;
    Node *n;
    void *tmp;
    Node *n60;
    s32 v;

    i = 3;
    n = (Node *)((char *)arg0 + 0x18);
    do {
        n->next = 0;
        i--;
        n->self = n;
        n->prev = n;
        n++;
    } while (i != -1);

    n60 = (Node *)((char *)arg0 + 0x60);
    *(s32 *)((char *)arg0 + 0x5C) = 0;
    *(s32 *)((char *)arg0 + 0x60) = 0;
    n60->self = n60;
    i = 3;
    n60->prev = n60;

    {
        s32 *p = (s32 *)((char *)arg0 + 0x10);
        do {
            *p = 0;
            i--;
            p--;
        } while (i >= 0);
    }

    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x4C) = 0;

    tmp = func_00262E68(D_002AD408(0x80));

    v = *(s32 *)arg0;
    v |= 1;
    *(s32 *)((char *)arg0 + 0x74) = -1;
    v &= ~2;
    *(s32 *)((char *)arg0 + 0x54) = 0;
    v &= ~4;
    *(s32 *)((char *)arg0 + 0x58) = 0;
    *(s32 *)((char *)arg0 + 0x70) = 0;
    *(void **)((char *)arg0 + 0x50) = tmp;
    *(s32 *)arg0 = v;
    func_0021E740(arg0, 3);

    *(s8 *)((char *)arg0 + 0x6C) = 3;

    i = 3;
    n = (Node *)((char *)arg0 + 0x18);
    do {
        n->next = (Node *)arg0;
        i--;
        n++;
    } while (i >= 0);

    *(void **)((char *)arg0 + 0x60) = arg0;
    func_001DAD18(*(void **)((char *)func_0021F4B0() + 0x18), n60);

    *(s32 *)((char *)arg0 + 0x78) = 0;
    return arg0;
}
