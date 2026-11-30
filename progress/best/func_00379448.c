typedef struct { float x; float y; } E;
typedef struct { E *begin, *end, *cap; } V;
extern u32 D_0040E618[];
extern void *func_002B1FC0(unsigned);
extern void *func_003D2910(unsigned);
extern void *func_00152D28(unsigned);
extern void func_002B2028(void *);
extern E *func_00156260(E *, E *, E *, int);

static inline void *raw(unsigned n) {
    void *p = func_002B1FC0(n);
    if (p) return p;
    return func_003D2910(n);
}

static inline E *alloc(unsigned n) {
    E *p;
    unsigned bytes;
    if (n) {
        bytes = n * 8;
        if (bytes) return (E *)raw(bytes);
        p = (E *)D_0040E618[-1];
        if (!p) return (E *)func_00152D28(0);
        D_0040E618[-1] = *((u32 *)p);
        return p;
    }
    return 0;
}

void func_00379448(V *v, E *pos, E *first, E *last) {
    if (first != last) {
        unsigned lens[2];
        int diff = ((char *)last) - ((char *)first);
        unsigned n = diff >> 3;
        lens[0] = n;
        if ((unsigned)((v->cap - v->end)) >= n) {
            E *oldend = v->end;
            unsigned after = oldend - pos;
            if (n < after) {
                E *src, *dst;
                int k, m;
                func_00156260(oldend - n, oldend, oldend, 0);
                v->end += n;
                src = oldend - n;
                dst = oldend;
                k = (src - pos);
                while (k > 0) { src--; dst--; dst->x = src->x; dst->y = src->y; k--; }
                {
                    E *b = first;
                    E *d = pos;
                    m = diff >> 3;
                    while (m > 0) { d->x = b->x; d->y = b->y; ++b; ++d; --m; }
                }
            } else {
                E *mid = first + after;
                func_00156260(mid, last, oldend, 0);
                v->end += n - after;
                func_00156260(pos, oldend, v->end, 0);
                v->end += after;
                {
                    E *b = first;
                    E *d = pos;
                    int m = mid - first;
                    while (m > 0) { d->x = b->x; d->y = b->y; ++b; ++d; --m; }
                }
            }
        } else {
            unsigned count;
            E *mem;
            E *out;
            E *i;
            E *end;
            E *cap, *data;
            unsigned c;
            lens[1] = v->end - v->begin;
            count = lens[1] + (*((lens[1] < lens[0]) ? (&lens[0]) : (&lens[1])));
            mem = alloc(count);
            out = func_00156260(v->begin, pos, mem, 0);
            out = func_00156260(first, last, out, 0);
            out = func_00156260(pos, v->end, out, 0);
            end = v->end;
            for (i = v->begin; i < end; ++i) { }
            cap = v->cap;
            data = v->begin;
            c = cap - data;
            if (c) {
                if (c * 8) { func_002B2028(data); }
                else { *((u32 *)data) = D_0040E618[-1]; D_0040E618[-1] = (u32)data; }
            }
            v->cap = mem + count;
            v->begin = mem;
            v->end = out;
        }
    }
}
