typedef struct { s32 x[6]; } E;
typedef struct { E *b, *e, *c; } V;
extern void *func_002B1FC0(int);
extern void *func_003D2910(int);
extern void *func_00152D28(int);
extern void func_002B2028(void *);
extern void *func_001EA698(void *, void *, void *, int);
extern void *D_0040E618[];

static inline void copy24(E *d, const E *s) {
    s32 *dd = d->x;
    const s32 *ss = s->x;
    s32 i = 2;
    do {
        dd[0] = ss[0];
        dd[1] = ss[1];
        ss += 2;
        dd += 2;
        i--;
    } while (i != -1);
}

static inline E *backcopy(E *first, E *last, E *result) {
    s32 n = (s32)((u32)((char *)last - (char *)first) * 0xAAAAAAABu) >> 3;
    while (n > 0) {
        --last;
        --result;
        copy24(result, last);
        n--;
    }
    return result;
}

static inline void *memalloc(int n) {
    void *p = func_002B1FC0(n);
    if (!p) p = func_003D2910(n);
    return p;
}

static inline E *allocate(u32 n, int *bytes) {
    E *p;
    if (n) {
        *bytes = n * 0x18;
        if (*bytes) {
            p = memalloc(*bytes);
        } else {
            u32 *q = (u32 *)D_0040E618[-1];
            if (!q) p = func_00152D28(0);
            else { u32 next = *q; p = (E *)q; D_0040E618[-1] = (void *)next; }
        }
    } else {
        p = 0;
        *bytes = 0;
    }
    return p;
}

static inline void dispose(E *p, int n) {
    if (n) {
        if (n * 0x18) func_002B2028(p);
        else { *(u32 *)p = (u32)D_0040E618[-1]; D_0040E618[-1] = (void *)p; }
    }
}

void func_001EA6F0(V *v, E *pos, E *val) {
    if (v->e != v->c) {
        E tmp;
        E *last = v->e;
        E *src = last - 1;
        E *dst = last;
        if (dst) {
            copy24(dst, src);
        }
        v->e++;
        copy24(&tmp, val);
        backcopy(pos, v->e - 2, v->e - 1);
        copy24(pos, &tmp);
    } else {
        u32 n = (s32)((u32)((char *)v->e - (char *)v->b) * 0xAAAAAAABu) >> 3;
        u32 ncap = n ? n * 2 : 1;
        int bytes;
        E *p, *cur, *end, *q;
        p = allocate(ncap, &bytes);
        cur = (E *)func_001EA698(v->b, pos, p, 0);
        if (cur) {
            copy24(cur, val);
        }
        end = (E *)func_001EA698(pos, v->e, cur + 1, 0);
        for (q = v->b; q < v->e; q++) {}
        dispose(v->b, (s32)((u32)((char *)v->c - (char *)v->b) * 0xAAAAAAABu) >> 3);
        v->b = p;
        v->e = end;
        v->c = (E *)((char *)p + ncap * 0x18);
    }
}
