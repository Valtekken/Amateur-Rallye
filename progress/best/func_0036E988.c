typedef struct { u8 *a, *b, *c, *d; } A;
typedef struct { void *next; u32 key; } Node;
typedef struct { u8 *b, *e, *c; } V;
extern void *func_00152D28(s32, s32, void *);
extern void *func_00152F00(void *, void *, u64 *, s32);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_0036D268(void *, s32, s32 *);
extern void *func_003D2910(s32);
extern u32 D_0040E618[16];
extern u64 D_00486708[];

void func_0036E988(A *arg0, u64 arg1) {
    u64 sp20;
    s32 sp28;
    V tmp;
    s32 count, count2, i, j, bytes;
    u8 *base, *nb;

    count = (s32)(arg0->c - arg0->b) >> 2;
    if ((u32)count >= (u32)arg1) return;
    sp20 = (u64)(u32)arg1;
    {
        u8 *tab = (u8 *)D_00486708;
        u8 *end = tab + 0xE0;
        u64 *found = func_00152F00(tab, end, &sp20, 0);
        u64 e = (found != (u64 *)end) ? *found : *(u64 *)(tab + 0xD8);
        count2 = (s32)(u32)e;
    }
    if ((u32)count >= (u32)count2) return;
    sp28 = 0;
    tmp.b = 0; tmp.e = 0; tmp.c = 0;
    if (count2 != 0) {
        bytes = count2 * 4;
        if (bytes != 0) {
            nb = func_002B1FC0(bytes);
            if (nb == 0) nb = func_003D2910(bytes);
        } else {
            nb = (u8 *)D_0040E618[-1];
            if (nb != 0) D_0040E618[-1] = *(u32 *)nb;
            else nb = func_00152D28(0, 0, (void *)&D_0040E618[-1]);
        }
    } else { nb = 0; bytes = 0; }
    tmp.b = nb; tmp.e = nb; tmp.c = nb + bytes;
    tmp.e = func_0036D268(nb, count2, &sp28);
    for (i = 0; i < count; i++) {
        Node *p = ((Node **)arg0->b)[i];
        if (p != 0) {
            do {
                j = p->key % (u32)count2;
                ((Node **)arg0->b)[i] = p->next;
                p->next = ((Node **)tmp.b)[j];
                ((Node **)tmp.b)[j] = p;
                p = ((Node **)arg0->b)[i];
            } while (p != 0);
        }
    }
    base = arg0->b;
    {
        s32 left = (s32)(arg0->d - base) >> 2;
        u8 *oldc = arg0->c;
        arg0->b = tmp.b;
        arg0->d = tmp.c;
        arg0->c = tmp.e;
        if (left != 0) {
            if (left * 4) func_002B2028(base);
            else { *(u32 *)base = D_0040E618[-1]; D_0040E618[-1] = (u32)base; }
        }
    }
}
