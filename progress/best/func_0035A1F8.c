typedef struct { void *p; s32 tag; } E;
typedef struct { E *begin, *end, *cap; } V;
typedef struct { u32 len, capp, refs, flag; } H;
extern E *func_001D9F40(E *, E *, E *, s32);
extern E *func_001D9598(E *, u32, const E *, s32);
extern void func_001D94C0(E *, E *, E *);
extern void *func_00152D28(int);
extern void *func_002B1FC0(unsigned);
extern void *func_003D2910(unsigned);
extern void func_002B2028(void *);
extern u32 D_0040E618[];

static inline const u32 *maxref(const u32 *a, const u32 *b) { return *a < *b ? b : a; }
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

void func_0035A1F8(V *v, E *pos, u32 n, const E *value) {
    const E *val = value;
    E x;
    E *p, *q, *nb, *p2;
    u32 after, size, len, bytes, nb8;
    s32 k;

    if (!n) return;
    if ((u32)((s32)((u8 *)v->cap - (u8 *)v->end) >> 3) >= n) {
        x.p = addref(val->p);
        x.tag = val->tag;
        after = (u32)((s32)((u8 *)v->end - (u8 *)pos) >> 3);
        if (n < after) {
            nb8 = n << 3;
            func_001D9F40((E *)((u8 *)v->end - nb8), v->end, v->end, 0);
            v->end = (E *)((u8 *)v->end + nb8);
            q = (E *)((u8 *)v->end - nb8 - nb8);
            p = v->end;
            k = ((s32)((u8 *)q - (u8 *)pos) >> 3);
            if (k > 0) {
                do {
                    q--;
                    p--;
                    if (q != p + 1) {
                        release(p->p);
                        p->p = addref(q->p);
                    }
                    k--;
                    p->tag = q->tag;
                } while (k > 0);
            }
            func_001D94C0(pos, (E *)((u8 *)pos + nb8), &x);
        } else {
            func_001D9598(v->end, n - after, &x, 0);
            v->end = (E *)((u8 *)v->end + ((n - after) << 3));
            func_001D9F40(pos, (E *)((u8 *)pos + (after << 3)), v->end, 0);
            v->end = (E *)((u8 *)v->end + (after << 3));
            func_001D94C0(pos, (E *)((u8 *)pos + (after << 3)), &x);
        }
        release(x.p);
        return;
    }
    size = (u32)((s32)((u8 *)v->end - (u8 *)v->begin) >> 3);
    len = size + *maxref(&size, &n);
    bytes = len << 3;
    nb = alloc(len, bytes);
    p2 = func_001D9F40(v->begin, pos, nb, 0);
    p2 = func_001D9598(p2, n, val, 0);
    p2 = func_001D9F40(pos, v->end, p2, 0);
    p = v->begin;
    while ((u32)p < (u32)v->end) { release(p->p); p++; }
    size = (u32)((s32)((u8 *)v->cap - (u8 *)v->begin) >> 3);
    if (size) {
        if (size << 3) func_002B2028(v->begin);
        else { *(u32 *)v->begin = D_0040E618[-1]; D_0040E618[-1] = (u32)v->begin; }
    }
    v->end = p2;
    v->cap = (E *)((u8 *)nb + bytes);
    v->begin = nb;
}
