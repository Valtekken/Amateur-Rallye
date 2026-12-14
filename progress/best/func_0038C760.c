typedef struct { int a[18]; } E;
typedef struct { E *b, *e, *c; } V;
typedef struct { V *b, *e, *c; } VV;
extern u32 D_0040E618[];
extern void *func_002B1FC0(int), *func_003D2910(int), *func_00152D28(int);
extern void func_002B2028(void *);
extern void func_00385300(V *, int);
extern void func_0038C440(V *, V *);
extern void func_0038D0B0(V *, V *);
extern V *func_0038C700(V *, V *, V *, int);
static inline V *range(V *a, V *b, V *c) { return func_0038C700(a, b, c, 0); }
static inline void copy(V *d, const V *s) { func_0038C440(d, (V *) s); }
static inline void construct(V *ptr, const V *s) { if (ptr) { func_0038D0B0(ptr, (V *) s); } }
static inline void append(V **p, V *val) { construct(*p, val); ++*p; }
static inline V *backcopy(V *first, V *last, V *result) { int n = last - first; while (n > 0) { --result; --last; copy(result, last); --n; } return result; }
static inline void *memalloc(int n) { void *p = func_002B1FC0(n); if (!p) p = func_003D2910(n); return p; }
static inline V *allocate(u32 n) { V *p; if (n) { unsigned size = n * 12; if (size) { p = (V *) memalloc(size); } else { u32 *q = (u32 *) D_0040E618[-1]; if (!q) p = (V *) func_00152D28(0); else { u32 next = *q; p = (V *) q; D_0040E618[-1] = next; } } } else p = 0; return p; }
static inline void dispose(V *p, int n) { if (n) { if (n * 12) func_002B2028(p); else { *(u32 *) p = D_0040E618[-1]; D_0040E618[-1] = (u32) p; } } }
static inline void destroy(V *p, V *end) { while (p < end) { func_00385300(p, 2); p++; } }
void func_0038C760(VV *v, V *pos, V *val) {
    if (v->e != v->c) {
        V tmp;
        construct(v->e, v->e - 1);
        v->e++;
        func_0038D0B0(&tmp, val);
        backcopy(pos, v->e - 2, v->e - 1);
        copy(pos, &tmp);
        func_00385300(&tmp, 2);
    } else {
        u32 old_size = v->e - v->b;
        u32 len = old_size ? old_size * 2 : 1;
        V *p, *cur, *end, *q;
        p = allocate(len);
        cur = range(v->b, pos, p);
        append(&cur, val);
        end = range(pos, v->e, cur);
        destroy(v->b, v->e);
        dispose(v->b, v->c - v->b);
        v->e = end;
        v->b = p;
        v->c = p + len;
    }
}
