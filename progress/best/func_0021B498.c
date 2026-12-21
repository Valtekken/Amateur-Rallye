typedef struct { float x, y, z; } V3;
typedef struct { s32 a; V3 b; V3 c; float d; float e; } E;
typedef struct { E *b, *e, *c; } Vec;

extern u32 D_0040E618[];
extern void *func_002B1FC0(u32);
extern void *func_003D2910(u32);
extern void *func_00152D28(u32);
extern void func_002B2028(void *);
extern E *func_0021B410(E *, E *, E *, s32);

static inline void vcopy(V3 *d, const V3 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void copy(E *d, const E *s) { d->a = s->a; vcopy(&d->b, &s->b); vcopy(&d->c, &s->c); d->d = s->d; d->e = s->e; }
static inline void construct(void *ptr, const E *s) { if (ptr) { E *d = (E *)ptr; copy(d, s); } }
static inline void append(E **p, E *val) { construct(*p, val); ++*p; }
static inline E *backcopy(E *first, E *last, E *result) { int n = last - first; while (n > 0) { --result; --last; copy(result, last); --n; } return result; }
static inline E *range(E *a, E *b, E *c) { return func_0021B410(a, b, c, 0); }
static inline void *memalloc(int n) { void *p = func_002B1FC0(n); if (!p) p = func_003D2910(n); return p; }
static inline E *allocate(u32 n, int *bytes) {
    E *p;
    *bytes = n * 0x24;
    if (n) {
        if (*bytes) p = (E *)memalloc(*bytes);
        else {
            u32 *q = (u32 *)D_0040E618[-1];
            if (!q) p = (E *)func_00152D28(0);
            else { u32 next = *q; p = (E *)q; D_0040E618[-1] = next; }
        }
    } else { p = 0; *bytes = 0; }
    return p;
}
static inline void dispose(E *p, int n) {
    if (n) {
        if (n * 0x24) func_002B2028(p);
        else { *(u32 *)p = D_0040E618[-1]; D_0040E618[-1] = (u32)p; }
    }
}
void func_0021B498(Vec *v, E *pos, E *val) {
    if (v->e != v->c) {
        E tmp;
        E *last = v->e;
        construct(last, last - 1);
        v->e++;
        copy(&tmp, val);
        backcopy(pos, v->e - 2, v->e - 1);
        copy(pos, &tmp);
    } else {
        u32 n = v->e - v->b;
        int bytes;
        E *p, *cur, *end, *q;
        n = n ? n * 2 : 1;
        p = allocate(n, &bytes);
        cur = range(v->b, pos, p);
        append(&cur, val);
        end = range(pos, v->e, cur);
        for (q = v->b; q < v->e; q++) {}
        dispose(v->b, v->c - v->b);
        v->b = p;
        v->e = end;
        v->c = p + n;
    }
}
