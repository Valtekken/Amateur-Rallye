typedef struct { char *a, *b, *c; } Elem;
typedef struct { Elem *begin, *end, *cap; } Vec;
extern void D_002AD390(void *);
extern void *func_00152D28(u32);
extern void func_001D2CD8(void *, void *);
extern void func_002132A0(void *, void *);
extern void func_00213398(void *);
extern void *func_002134D8(void *, void *, void *, int);
extern void func_0021D190(void *, void *);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern u32 D_0040E618[];

void func_00213538(Vec *v, Elem *pos, Elem *val) {
    char *end, *s, *t, *nb, *cur, *ne, *p, *q, *old, tmp[12];
    s32 n, m, bs, cc;
    void *f;

    end = (char *)v->end;
    if (end != (char *)v->cap) {
        if (end) func_0021D190(val, end - 12);
        v->end = (Elem *)(end + 12);
        s = (char *)v->end - 12;
        t = (char *)v->end - 24;
        func_0021D190(tmp, val);
        n = (s32)(((s32)(t - (char *)pos) * (s32)0xAAAAAAAB) >> 2);
        if (n > 0) {
            q = t - 12;
            do {
                s -= 12;
                func_001D2CD8(s, q);
                func_002132A0(s + 4, q + 4);
                func_002132A0(s + 8, q + 8);
                n--;
            } while (n > 0);
        }
        func_001D2CD8((char *)pos, tmp);
        func_002132A0((char *)pos + 4, tmp + 4);
        func_002132A0((char *)pos + 8, tmp + 8);
        func_00213398(tmp + 8);
        func_002B2028(*(void **)(tmp + 8));
        func_00213398(tmp + 4);
        func_002B2028(*(void **)(tmp + 4));
        D_002AD390(*(void **)tmp);
        return;
    }
    n = (s32)(((char *)v->end - (char *)v->begin) * (s32)0xAAAAAAAB) >> 2;
    m = n ? n * 2 : 1;
    bs = m * 12;
    if (bs != 0) {
        nb = (char *)func_002B1FC0(bs);
        if (!nb) nb = (char *)func_003D2910(bs);
    } else {
        f = D_0040E618[-1];
        if (!f) {
            nb = (char *)func_00152D28(0);
        } else {
            nb = (char *)f;
            D_0040E618[-1] = *(u32 *)f;
        }
    }
    cur = (char *)func_002134D8((char *)v->begin, (char *)pos, nb, 0);
    if (cur) func_0021D190(cur, val);
    ne = (char *)func_002134D8((char *)pos, (char *)v->end, cur + 12, 0);
    p = (char *)v->begin;
    q = (char *)v->end;
    if ((u32)p < (u32)q) {
        do {
            func_00213398(p + 8);
            func_002B2028(*(void **)(p + 8));
            func_00213398(p + 4);
            func_002B2028(*(void **)(p + 4));
            D_002AD390(*(void **)p);
            p += 12;
        } while ((u32)p < (u32)q);
    }
    old = (char *)v->begin;
    cc = (s32)(((char *)v->cap - old) * (s32)0xAAAAAAAB) >> 2;
    if (cc != 0) {
        if (cc * 12 != 0) {
            func_002B2028(old);
        } else {
            *(u32 *)old = D_0040E618[-1];
            D_0040E618[-1] = (u32)old;
        }
    }
    v->end = (Elem *)ne;
    v->begin = (Elem *)nb;
    v->cap = (Elem *)((char *)nb + m * 12);
}
