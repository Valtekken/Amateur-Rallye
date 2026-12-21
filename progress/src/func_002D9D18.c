typedef struct { float x, y, z; } V3;
typedef struct { s32 a; V3 b; V3 c; float d; } P;
typedef struct { P *b, *e, *c; } Vec;
extern u32 D_0040E618[];
extern void *func_002B1FC0(u32), *func_003D2910(u32), *func_00152D28(u32);
extern void func_002B2028(void *);
extern P *func_002D9C98(P *, P *, P *, s32);
static inline void vcopy(V3 *d, const V3 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void copy(P *d, const P *s) { d->a = s->a; vcopy(&d->b, &s->b); vcopy(&d->c, &s->c); d->d = s->d; }
static inline void construct(void *ptr, const P *s) { if (ptr) { P *d = (P *)ptr; copy(d, s); } }
static inline void append(P **p, P *val) { construct(*p, val); ++*p; }
static inline P *backcopy(P *first, P *last, P *result) { int n = last - first; while (n > 0) { --result; --last; copy(result, last); --n; } return result; }
static inline P *range(P *a, P *b, P *c) { return func_002D9C98(a, b, c, 0); }
static inline void *memalloc(int n) { void *p = func_002B1FC0(n); if (!p) p = func_003D2910(n); return p; }
static inline P *allocate(u32 n, int *bytes) {
    P *p;
    *bytes = n * 32;
    if (n) {
        if (*bytes) p = (P *)memalloc(*bytes);
        else {
            u32 *q = (u32 *)D_0040E618[-1];
            if (!q) p = (P *)func_00152D28(0);
            else { u32 next = *q; p = (P *)q; D_0040E618[-1] = next; }
        }
    } else { p = 0; *bytes = 0; }
    return p;
}
static inline void dispose(P *p, int n) {
    if (n) {
        if (n * 32) func_002B2028(p);
        else { *(u32 *)p = D_0040E618[-1]; D_0040E618[-1] = (u32)p; }
    }
}
void func_002D9D18(Vec *v, P *pos, P *val) {
    if (v->e != v->c) {
        P tmp;
        P *last = v->e;
        construct(last, last - 1);
        v->e++;
        copy(&tmp, val);
        backcopy(pos, v->e - 2, v->e - 1);
        copy(pos, &tmp);
    } else {
        u32 n = v->e - v->b;
        int bytes;
        P *p, *cur, *end, *q;
        n = n ? n * 2 : 1;
        p = allocate(n, &bytes);
        cur = range(v->b, pos, p);
        append(&cur, val);
        end = range(pos, v->e, cur);
        for (q = v->b; q < v->e; q++) {}
        dispose(v->b, v->c - v->b);
        v->b = p;
        v->e = end;
        v->c = (P *)((char *)p + bytes);
    }
}
