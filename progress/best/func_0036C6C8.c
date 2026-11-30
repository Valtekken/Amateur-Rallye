typedef struct { void *p; s32 tag; } E;
typedef struct { E *begin, *end, *cap; } V;
typedef struct { u32 len, capp, refs, flag; } H;
extern E *func_001D9F40(E *, E *, E *, s32);
extern E *func_001D9598(E *, u32, E *, s32);
extern void func_001D94C0(E *, E *, E *);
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

void func_0036C6C8(V *v, E *pos, u32 n, E *val) {
    E tmp;
    E *end, *p, *q, *nb, *p2;
    u32 after, size, r, bytes, nb8;
    s32 k;

    if (!n) return;
    end = v->end;
    if ((((u8 *)v->cap - (u8 *)end) >> 3) >= n) {
        tmp.p = addref(val->p);
        tmp.tag = val->tag;
        after = ((u8 *)end - (u8 *)pos) >> 3;
        if (n < after) {
            nb8 = n << 3;
            func_001D9F40((E *)((u8 *)end - nb8), end, end, 0);
            v->end = (E *)((u8 *)v->end + nb8);
            q = (E *)((u8 *)end - nb8);
            p = end;
            k = ((u8 *)q - (u8 *)pos) >> 3;
            if (k > 0) {
                do {
                    q--;
                    p--;
                    if (q != (E *)((u8 *)p + 8)) {
                        release(p->p);
                        p->p = addref(q->p);
                    }
                    k--;
                    p->tag = q->tag;
                } while (k > 0);
            }
            func_001D94C0(pos, (E *)((u8 *)pos + nb8), &tmp);
        } else {
            func_001D9598(end, n - after, &tmp, 0);
            v->end = (E *)((u8 *)v->end + ((n - after) << 3));
            func_001D9F40(pos, end, v->end, 0);
            v->end = (E *)((u8 *)v->end + (after << 3));
            func_001D94C0(pos, end, &tmp);
        }
        release(tmp.p);
        return;
    }
    size = ((u8 *)end - (u8 *)v->begin) >> 3;
    r = size ? size * 2 : 1;
    bytes = r << 3;
    nb = alloc(r, bytes);
    p2 = func_001D9F40(v->begin, pos, nb, 0);
    p2 = func_001D9598(p2, n, val, 0);
    p2 = func_001D9F40(pos, end, p2, 0);
    p = v->begin;
    while ((u32)p < (u32)end) { release(p->p); p++; }
    size = ((u8 *)v->cap - (u8 *)v->begin) >> 3;
    if (size) {
        if (size << 3) func_002B2028(v->begin);
        else { *(u32 *)v->begin = D_0040E618[-1]; D_0040E618[-1] = (u32)v->begin; }
    }
    v->end = p2;
    v->cap = (E *)((u8 *)nb + bytes);
    v->begin = nb;
}
