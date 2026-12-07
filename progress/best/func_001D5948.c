typedef struct { int *a, *b, *c; int n; } V;
extern void *func_00152D28(unsigned);
extern void func_001D5A80(V*);
extern void *func_002B1FC0(unsigned);
extern void func_002B2028(void*);
extern void *func_003D2910(unsigned);
extern void func_003F93CC(void*, int, int);
extern u32 D_0040E618[];

static inline void *alloc(unsigned z) { void *q = func_002B1FC0(z); if (!q) q = func_003D2910(z); return q; }
static inline void *za(void) { u32 *q = (u32 *)D_0040E618[-1]; if (!q) return func_00152D28(0); D_0040E618[-1] = *q; return q; }

V *func_001D5948(V *v, int n) {
    int *p;
    unsigned size;
    volatile int allocator;
    v->a = 0;
    v->b = 0;
    v->c = 0;
    if (n) {
        if (n) {
            size = n * 4;
            if (size) p = alloc(size);
            else p = za();
        } else {
            p = 0;
            size = 0;
        }
        func_003F93CC(p, 0, 0);
        {
            int count = v->c - v->a;
            if (count) {
                if (count * 4) func_002B2028(v->a);
                else { *(u32 **)v->a = (u32 *)D_0040E618[-1]; D_0040E618[-1] = (u32)v->a; }
            }
        }
        v->c = (int *)((char *)p + size);
        v->a = p;
        v->b = p;
    }
    v->n = (n > 0) ? n : 1;
    func_001D5A80(v);
    return v;
}
