/* identical to func_00384378 (matched), with its names changed by decompdecomp */
typedef struct { s64 a; } __attribute__((packed)) P;
typedef struct { P *b, *e, *c; } V;
extern u32 D_0040E618[];
extern void *func_002B1FC0(int);
extern void *func_003D2910(int);
extern void *func_00152D28(int);
extern void func_002B2028(void *);
extern void *func_00153318(P *, P *, P *, int);

static inline P *range(P *a, P *b, P *c) { return (P *)func_00153318(a, b, c, 0); }
static inline void copy(P *d, const P *s) { *d = *s; }
static inline void construct(void *ptr, const P *s) { if (ptr) { P *d = (P *)ptr; copy(d, s); } }
static inline void append(P **p, P *val) { construct(*p, val); ++*p; }
static inline P *backcopy(P *first, P *last, P *result) {
    int n = last - first;
    while (n > 0) { --result; --last; copy(result, last); --n; }
    return result;
}
static inline void *memalloc(int n) { void *p = func_002B1FC0(n); if (!p) p = func_003D2910(n); return p; }
static inline P *allocate(u32 n, int *bytes) {
    P *p;
    *bytes = n * 8;
    if (n) {
        if (*bytes) { p = memalloc(*bytes); }
        else { u32 *q = (u32 *)D_0040E618[-1]; if (!q) p = func_00152D28(0); else { u32 next = *q; p = (P *)q; D_0040E618[-1] = next; } }
    } else { p = 0; *bytes = 0; }
    return p;
}
static inline void dispose(P *p, int n) {
    if (n) { if (n * 8) func_002B2028(p); else { *(u32 *)p = D_0040E618[-1]; D_0040E618[-1] = (u32)p; } }
}

void func_0038F408(V *v, P *pos, P *val) {
    if (v->e != v->c) {
        P tmp;
        P *last = v->e, *dst, *src;
        int n;
        if (last) copy(last, last - 1);
        v->e++;
        tmp = *val;
        backcopy(pos, v->e - 2, v->e - 1);
        copy(pos, &tmp);
    } else {
        u32 n = v->e - v->b;
        int bytes;
        P *p, *cur, *end, *q;
        n = n ? n * 2 : 1;
        p = allocate(n, &bytes);
        { P *first = v->b; P *dest = p; cur = range(first, pos, dest); }
        append(&cur, val);
        end = range(pos, v->e, cur);
        for (q = v->b; q < v->e; q++) {}
        dispose(v->b, v->c - v->b);
        v->b = p;
        v->e = end;
        v->c = (P *)((char *)p + bytes);
    }
}
