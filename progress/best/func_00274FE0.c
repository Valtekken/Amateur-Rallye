typedef struct { void *b; void *e; void *c; } Inner;
typedef struct { Inner inner; } Outer;
typedef struct { Outer *b; Outer *e; Outer *c; } Vec;

extern void *func_00274BD0(Outer *first, Outer *last, Outer *dest, int zero);
extern void *func_00274D00(Outer *dst, Outer *src);
extern void *func_002B1FC0(unsigned);
extern void *func_003D2910(unsigned);
extern void *func_00152D28(unsigned);
extern void func_002B2028(void *);
extern u32 D_0040E618[];

static inline void *raw(unsigned size) {
    void *r = func_002B1FC0(size);
    if (r == 0) return func_003D2910(size);
    return r;
}
static inline Outer *zeroalloc_outer(void) {
    Outer *p = (Outer *)D_0040E618[-1];
    if (p == 0) return func_00152D28(0);
    D_0040E618[-1] = *(u32 *)p;
    return p;
}
static inline Outer *alloc_outer(unsigned n) {
    unsigned size;
    Outer *p;
    if (n) {
        size = n * 12;
        if (size) { p = (Outer *)raw(size); }
        else { p = zeroalloc_outer(); }
    } else p = 0;
    return p;
}

static inline void destroy_outer_range(Outer *first, Outer *last) {
    while (first < last) {
        char *p = (char *)first->inner.b;
        char *end = (char *)first->inner.e;
        char *cap = (char *)first->inner.c;
        char *b;
        s32 n;
        unsigned size;
        while (p < end) {
            p += 0x14;
        }
        b = (char *)first->inner.b;
        n = (s32)(((u32)(cap - b)) * 0xCCCCCCCDu) >> 2;
        if (n) {
            size = n * 20;
            if (size) func_002B2028(b);
            else { *(u32 *)b = D_0040E618[-1]; D_0040E618[-1] = (u32)b; }
        }
        first++;
    }
}

static inline void free_outer(Outer *p, unsigned n) {
    if (n) {
        unsigned size = n * 12;
        if (size) func_002B2028(p);
        else { *(u32 *)p = D_0040E618[-1]; D_0040E618[-1] = (u32)p; }
    }
}

Vec *func_00274FE0(Vec *a, Vec *b) {
    if (b != a) {
        Outer *be = b->e;
        Outer *bb = b->b;
        s32 n = be - bb;
        Outer *ab = a->b;
        s32 capacity = a->c - ab;
        if ((u32)capacity < (u32)n) {
            Outer *p = alloc_outer((u32)n);
            func_00274BD0(bb, be, p, 0);
            destroy_outer_range(a->b, a->e);
            free_outer(a->b, (u32)(a->c - a->b));
            a->b = p;
            a->c = p + n;
        } else {
            s32 old_n = a->e - ab;
            if ((u32)old_n >= (u32)n) {
                s32 i;
                Outer *d = ab;
                Outer *s = bb;
                i = n;
                if (i > 0) {
                    do {
                        func_00274D00(d, s);
                        s++;
                        d++;
                        i--;
                    } while (i > 0);
                }
                destroy_outer_range(d, a->e);
            } else {
                s32 i;
                Outer *d = ab;
                Outer *s = bb;
                Outer *bb2 = bb;
                i = (s32)((u32)((u32)(bb2 + old_n) - (u32)bb2) * 0xAAAAAAABu) >> 2;
                if (i > 0) {
                    do {
                        func_00274D00(d, s);
                        s++;
                        d++;
                        i--;
                    } while (i > 0);
                }
                func_00274BD0(b->b + (a->e - a->b), b->e, a->e, 0);
            }
        }
        a->e = a->b + n;
    }
    return a;
}
