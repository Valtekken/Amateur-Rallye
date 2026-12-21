extern void func_001D3B60(void *, s32);
extern void func_002B2028(void *);
extern void func_003F93CC(void *, void *, s32);
extern void D_002AD390(void *);
extern u32 D_0040E618[];

typedef struct { void **b, **e, **c; } Vec;

void func_001D3C30(Vec *v, s32 flags) {
    void **cur = v->b;
    void **end = v->e;
    if (cur != end) {
        do {
            void *p = *cur;
            if (p) func_001D3B60(p, 3);
            cur++;
        } while (cur != v->e);
    }
    {
        void **b = v->b;
        void **e = v->e;
        func_003F93CC(b, e, 0);
        v->e = (void **)((char *)v->e - ((char *)e - (char *)b));
    }
    {
        void **start = v->b;
        s32 size = (s32)((char *)v->c - (char *)start) >> 2;
        if (size) {
            if (size << 2) func_002B2028(start);
            else {
                *start = (void *)D_0040E618[-1];
                D_0040E618[-1] = (u32)start;
            }
        }
    }
    if (flags & 1) D_002AD390(v);
}
