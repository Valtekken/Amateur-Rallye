extern s32 func_001551C0(void *, void *, s32, s32 *);
extern void func_00202A50(void *);
extern void func_00202BA0(void *, s32);
extern void func_00202D88(void *, s32);
extern void func_00204078(void *);
extern void func_002040B0(void *, s32);
extern void func_00204758(void *, void *, void *, void *);
extern void func_003F93CC(void *, void *, s32);

typedef struct {
    void *p0, *p4, *p8, *pC;
    u8 pad10[0x20];
    f32 *f30;
    u8 pad34[0x14];
    void **p48;
    void *p4C;
    s32 *p54;
    s32 *p60;
    u8 pad64[8];
    void **p6C;
} Obj;
typedef struct { void *next; u8 pad[4]; s32 idx; } Node;

void func_002023B8(Obj *arg0, s32 arg1) {
    s32 sp30, sp3C, sp40, sp48, sp4C, sp5C;
    s32 *sp58 = &sp3C;
    void *sp54, *p20, *p19;
    void **head;
    s32 i, j, n;
    void *node, *node2;
    f32 *dst, *src;

    sp54 = (u8 *)arg0 + 0x48;
    sp5C = arg1 * 4;
    i = 0;
    if (arg1 > 0) {
        do { arg0->f30[i] = 0.0f; i++; } while (i < arg1);
    }
    dst = arg0->f30 + arg1;
    *dst = 1.0f;
    func_00202D88(sp54, i);
    p20 = (u8 *)arg0 + 0x54;
    p19 = (u8 *)arg0 + 0x60;
    func_00202A50(sp54);
    head = arg0->p6C;
    sp30 = 0;
    node = *head;
    if (node != head) {
        do { node = *(void **)node; sp30++; } while (node != head);
    }
    func_00202BA0(sp54, sp30);
    head = arg0->p6C;
    node = *head;
    if (node != head) {
        do {
            node2 = *head;
            j = 0;
            while (node2 != head) {
                dst = (f32 *)((u8 *)arg0->p48 + j * 0xC);
                src = (f32 *)((u8 *)arg0->pC + ((Node *)node)->idx * 0xC);
                dst[0] = *src;
                node2 = *(void **)node2;
                j++;
            }
            node = *(void **)node;
        } while (node != head);
    }
    {
        s32 *b = (s32 *)((u8 *)arg0 + 0x54);
        s32 *e = (s32 *)((u8 *)p20 + 4);
        s32 *p = b;
        func_003F93CC(b, e, 0);
        *e -= (s32)e - (s32)p;
        head = arg0->p6C;
        node = *head;
        sp3C = 0;
        while (node != head) { node = *(void **)node; sp3C++; }
        n = (*e - (s32)((u8 *)arg0 + 0x54)) >> 2;
        sp40 = 0;
        if ((u32)sp3C < (u32)n) {
            p = (s32 *)((s32)((u8 *)arg0 + 0x54) + sp3C * 4);
            func_003F93CC(p, e, 0);
            *e -= (s32)e - (s32)p;
        } else func_001551C0(p20, e, sp3C - n, &sp40);
    }
    head = arg0->p6C;
    node = *head;
    j = 0;
    while (node != head) {
        *(f32 *)((u8 *)p20 + j*4) = -*(f32 *)((u8 *)arg0->pC + ((Node *)node)->idx * 0xC + sp5C);
        node = *(void **)node;
        j++;
    }
    {
        s32 *b = (s32 *)((u8 *)arg0 + 0x60);
        s32 *e = (s32 *)((u8 *)p19 + 4);
        s32 *p = b;
        func_003F93CC(b, e, 0);
        *e -= (s32)e - (s32)p;
        head = arg0->p6C;
        node = *head;
        sp48 = 0;
        while (node != head) { node = *(void **)node; sp48++; }
        n = (*e - (s32)((u8 *)arg0 + 0x60)) >> 2;
        sp4C = 0;
        if ((u32)sp48 < (u32)n) {
            p = (s32 *)((s32)((u8 *)arg0 + 0x60) + sp48 * 4);
            func_003F93CC(p, e, 0);
            *e -= (s32)e - (s32)p;
        } else func_001551C0(p19, e, sp48 - n, &sp3C);
    }
    func_00204078(&sp30);
    func_00204758(&sp30, sp54, p20, p19);
    func_002040B0(&sp30, 2);
    head = arg0->p6C;
    node = *head;
    j = 0;
    while (node != head) {
        ((f32 *)arg0->f30)[((Node *)node)->idx] = ((f32 *)p19)[j];
        node = *(void **)node;
        j++;
    }
}
