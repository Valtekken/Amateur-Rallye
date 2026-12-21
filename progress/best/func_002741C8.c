typedef struct { void *begin, *end, *cap; } Vec;

extern void *func_002B1FC0(unsigned int);
extern void *func_003D2910(unsigned int);
extern void *func_00152D28(void *);
extern void func_002B2028(void *);
extern void func_00273D18(Vec *, Vec *);
extern Vec *func_002740A0(Vec *, Vec *, Vec *, int);
extern void func_003F93CC(void *, void *, int);
extern void *D_0040E618[];

static inline void *vec_alloc(unsigned int n) {
    void *p;
    if (n != 0) {
        p = func_002B1FC0(n);
        if (p == 0) p = func_003D2910(n);
        return p;
    }
    p = D_0040E618[-1];
    if (p != 0) {
        D_0040E618[-1] = *(void **)p;
        return p;
    }
    return func_00152D28(0);
}

static inline void vec_free(void *p, unsigned int n) {
    if (n != 0) {
        func_002B2028(p);
    } else {
        *(void **)p = D_0040E618[-1];
        D_0040E618[-1] = p;
    }
}

void func_002741C8(Vec *v, void *pos, Vec *val) {
    Vec tmp, *e, *last, *nb;
    void *p, *q;
    char *b;
    int n, bytes, cnt, newcap, d;

    if (v->end != v->cap) {
        e = (Vec *)v->end;
        if (e != 0) {
            last = e - 1;
            n = (int)((char *)last->end - (char *)last->begin) >> 2;
            e->begin = 0;
            e->end = 0;
            e->cap = 0;
            if (n != 0) {
                bytes = n * 4;
                p = vec_alloc(bytes);
            } else {
                p = 0;
                bytes = 0;
            }
            e->begin = p;
            e->cap = (char *)p + bytes;
            e->end = p;
            bytes = (int)((char *)last->end - (char *)last->begin);
            func_003F93CC(p, last->begin, bytes >> 2);
            e->end = (char *)p + bytes;
        }
        v->end = (char *)v->end + 12;
        tmp.begin = 0;
        tmp.end = 0;
        tmp.cap = 0;
        n = (int)((char *)val->end - (char *)val->begin) >> 2;
        if (n != 0) {
            bytes = n * 4;
            p = vec_alloc(bytes);
        } else {
            p = 0;
            bytes = 0;
        }
        tmp.begin = p;
        tmp.end = p;
        tmp.cap = (char *)p + bytes;
        bytes = (int)((char *)val->end - (char *)val->begin);
        func_003F93CC(p, val->begin, bytes >> 2);
        tmp.end = (char *)p + bytes;

        e = (Vec *)v->end;
        {
            Vec *src = e - 2;
            Vec *dst = e - 2;
            cnt = ((int)src - (int)pos) / 12;
            while (cnt > 0) {
                src--;
                func_00273D18(dst, src);
                cnt--;
                dst--;
            }
        }
        func_00273D18((Vec *)pos, &tmp);
        n = (int)((char *)tmp.cap - (char *)tmp.begin) >> 2;
        if (n != 0) {
            bytes = n * 4;
            vec_free(tmp.begin, bytes);
        }
    } else {
        d = (int)v->end - (int)v->begin;
        cnt = d / 12;
        newcap = cnt * 2;
        if (cnt == 0) newcap = 1;
        if (newcap != 0) {
            p = vec_alloc(newcap * 12);
        } else {
            p = 0;
        }
        nb = (Vec *)p;
        e = func_002740A0((Vec *)v->begin, (Vec *)pos, nb, 0);
        if (e != 0) {
            e->begin = 0;
            e->end = 0;
            e->cap = 0;
            n = (int)((char *)val->end - (char *)val->begin) >> 2;
            if (n != 0) {
                bytes = n * 4;
                p = vec_alloc(bytes);
            } else {
                p = 0;
                bytes = 0;
            }
            e->begin = p;
            e->end = p;
            e->cap = (char *)p + bytes;
            bytes = (int)((char *)val->end - (char *)val->begin);
            func_003F93CC(p, val->begin, bytes >> 2);
            e->end = (char *)p + bytes;
        }
        last = func_002740A0((Vec *)pos, (Vec *)v->end, (Vec *)((char *)e + 12), 0);
        for (b = (char *)v->begin; b < (char *)v->end; b += 12) {
            q = ((Vec *)b)->begin;
            n = (int)((char *)((Vec *)b)->end - (char *)q) >> 2;
            if (n != 0) {
                bytes = n * 4;
                vec_free(q, bytes);
            }
        }
        d = (int)v->cap - (int)v->begin;
        cnt = d / 12;
        if (cnt != 0) {
            bytes = cnt * 12;
            vec_free(v->begin, bytes);
        }
        v->end = last;
        v->begin = nb;
        v->cap = (char *)nb + newcap * 12;
    }
}
