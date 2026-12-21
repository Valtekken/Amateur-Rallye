extern void *D_00474090;
extern void *D_0044DCD8;
extern u32 D_0040E618[];
extern void func_00167000(void *, s32);
extern void func_003F93CC(void *, void *, void *);
extern void func_00164310(void *, s32);
extern void func_002B2028(void *);
extern void func_00165748(void *, s32);
extern void D_002AD390(void *);

typedef struct { void **b, **e, **c; } Vec;

typedef struct {
    s32 unk0;
    s32 unk4;
    void *vtable;
    s32 unkC;
    s32 m10[30];
    Vec v;
    s32 m94;
} S;

void func_00164DE0(S *s, s32 flags) {
    u32 i = 0;
    Vec *v = &s->v;
    void *x;

    s->vtable = &D_00474090;

    while (i < (u32)(((char *)v->e - (char *)s->v.b) >> 2)) {
        void **q = s->v.b;
        x = q[i];
        if (x != 0) {
            func_00167000(x, 3);
        }
        i++;
    }

    {
        void **b = s->v.b;
        void **e = v->e;
        func_003F93CC(b, e, 0);
        v->e = (void **)((char *)v->e - ((char *)e - (char *)b));
    }

    func_00164310(&s->m94, 2);

    {
        void **start = s->v.b;
        s32 size = (s32)((char *)v->c - (char *)start) >> 2;
        if (size != 0) {
            if (size << 2) {
                func_002B2028(start);
            } else {
                *start = (void *)D_0040E618[-1];
                D_0040E618[-1] = (u32)start;
            }
        }
    }

    func_00165748(&s->m10, 2);

    s->vtable = &D_0044DCD8;
    if (flags & 1) {
        D_002AD390(s);
    }
}
