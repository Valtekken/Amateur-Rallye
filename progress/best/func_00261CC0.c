extern void *D_002AD408(s32);
extern void *func_00262BD8(void *, void *);
extern void func_00262E20(void *, void *);
extern int func_003FA310(char *, const char *, ...);
extern void func_001D4040(void *, void *);
extern s32 D_004267AC, D_004267B0;
extern char D_00479BD0[];

typedef struct Node {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
} Node;

typedef struct {
    char pad0[0xC];
    Node *node;
    char f10[4];
    char f14[4];
    f32 f18;
    f32 f1C;
} A;

typedef struct {
    s32 f0;
    char pad4[0x4C];
    void *f50;
} B;

void func_00261CC0(A *a, B *b) {
    char sp[0x20];
    s64 m, v;
    s64 *q;
    Node *n1, *n2, *n3, *n4, *n5;

    a->node = func_00262BD8(D_002AD408(0x70), &a->f14);
    n1 = a->node;
    n1->f2C = a->f18;
    n1->f8 = 1;
    n2 = a->node;
    n2->f8 = 1;
    n2->f28 = a->f1C;
    n3 = a->node;
    n3->f1C = 1;
    n4 = a->node;
    if (n4->f20 >= 0.05f) D_004267B0--;
    n4->f8 = 1;
    n4->f20 = 0.0f;
    func_00262E20(a->node, b);
    n5 = a->node;
    if (n5->f18 == 0) {
        if (n5->f20 >= 0.05f) D_004267B0++;
        D_004267AC++;
    }
    n5->f18 = 1;
    m = ~((s64)1 << 32);
    q = (s64 *)((char *)b->f50 + 0x70);
    v = *q & m;
    *q = v;
    func_003FA310(sp, D_00479BD0);
    func_001D4040(&a->f10, sp);
    b->f0 &= -2;
}
