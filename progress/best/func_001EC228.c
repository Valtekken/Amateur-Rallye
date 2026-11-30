typedef struct { void **begin, **end, **cap; } V;
typedef struct { u32 len, capp, refs, flag; } H;
extern void *func_00151C90(void *, void *, void *, int);
extern void *func_00152D28(int);
extern void *func_002B1FC0(unsigned);
extern void *func_003D2910(unsigned);
extern void func_002B2028(void *);
extern u32 D_0040E618[];

static inline void *addref(void *p) {
    H *h = (H *)((u8 *)p - 0x10);
    if (h->flag) return (void *)func_00151930(h);
    h->refs++;
    return p;
}
static inline void release(void *p) {
    H *h = (H *)((u8 *)p - 0x10);
    if (--h->refs == 0) {
        if (h->capp + 0x10) func_002B2028(h);
        else { *(u32 *)h = D_0040E618[-1]; D_0040E618[-1] = (u32)h; }
    }
}
static inline void *raw(unsigned n) { void *p = func_002B1FC0(n); if (!p) p = func_003D2910(n); return p; }
static inline void *alloc(unsigned n, unsigned bytes) {
    u32 *p;
    if (!n) return 0;
    if (bytes) return raw(bytes);
    p = (u32 *)D_0040E618[-1];
    if (!p) return (void *)func_00152D28(0);
    D_0040E618[-1] = *p;
    return p;
}

void func_001EC228(V *v, void **pos, void **val) {
    volatile char pad[0x10];
    void *tmp;
    void **end, **p, **q;
    int n;
    void *nb, *p2;
    unsigned size, r, bytes;

    end = v->end;
    if (end != v->cap) {
        if (v->end != NULL) *end = addref(*(end - 1));
        v->end++;
        tmp = addref(*val);
        q = v->end - 2;
        n = q - pos;
        if (n > 0) {
            p = v->end - 3;
            do {
                q--;
                if (q != p) {
                    release(*p);
                    *p = addref(*q);
                }
                n--;
                p--;
            } while (n > 0);
        }
        if (&tmp != pos) {
            release(*pos);
            *pos = addref(tmp);
        }
        release(tmp);
        return;
    }
    size = v->end - v->begin;
    r = size ? size * 2 : 1;
    bytes = r * 4;
    nb = alloc(r, bytes);
    p2 = func_00151C90(v->begin, pos, nb, 0);
    if (p2) *(void **)p2 = addref(*val);
    p2 = func_00151C90(pos, v->end, (void **)((u8 *)p2 + 4), 0);
    p = v->begin;
    while ((u32)p < (u32)v->end) { release(*p); p++; }
    size = v->cap - v->begin;
    if (size) {
        if (size * 4) func_002B2028(v->begin);
        else { *(u32 *)v->begin = D_0040E618[-1]; D_0040E618[-1] = (u32)v->begin; }
    }
    v->end = p2;
    v->cap = (void **)((u8 *)nb + bytes);
    v->begin = nb;
}
