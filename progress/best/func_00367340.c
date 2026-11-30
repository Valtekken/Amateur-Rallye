typedef struct { s32 *b, *e, *c; s32 a, b2, c2, d2, e2; } E;
typedef struct { E *begin, *end, *cap; } Vec;
extern void *func_00152D28(u32);
extern void *func_002B1FC0(u32);
extern void func_002B2028(void *);
extern void func_002DF260(E *, E *);
extern E *func_002DF380(E *, E *, E *, s32);
extern void func_002DF508(E *, E *);
extern void func_002DFDE8(E *, E *, E *);
extern E *func_002DFE68(E *, u32, E *, s32);
extern void *func_003D2910(u32);
extern u32 D_0040E618[];
static inline const u32 *maxref(const u32 *a, const u32 *b) { return *a < *b ? b : a; }
static inline void elem_drop(E *p) {
    u32 *d = (u32 *)p->b;
    u32 cnt = ((u32 *)p->e - d);
    if (cnt) { if (cnt * 4) func_002B2028(d); else { *d = D_0040E618[-1]; D_0040E618[-1] = (u32)d; } }
}
static inline void dealloc(E *p, u32 count) { if (count) { if (count * 32) func_002B2028(p); else { *(u32 *)p = D_0040E618[-1]; D_0040E618[-1] = (u32)p; } } }
static inline void drop_range(E *b, E *e) { E *it; for (it = b; it < e; it++) elem_drop(it); }
void func_00367340(Vec *v, E *pos, u32 n, E *value) {
    E x; E *old; u32 after; E *src, *dst; s32 count;
    u32 size, len, bytes; E *p, *end;
    if (n) {
        if ((u32)(v->cap - v->end) >= n) {
            func_002DF260(&x, value);
            old = v->end;
            after = (u32)(old - pos);
            if (n < after) {
                func_002DF380(old - n, old, old, 0);
                v->end = v->end + n;
                src = old - n; dst = old; count = (s32)(src - pos);
                if (count > 0) {
                    do {
                        dst--; src--;
                        func_002DF508(dst, src);
                        dst->a = src->a; dst->b2 = src->b2; dst->c2 = src->c2; dst->d2 = src->d2; dst->e2 = src->e2;
                        count--;
                    } while (count > 0);
                }
                func_002DFDE8(pos, pos + n, &x);
            } else {
                func_002DFE68(old, (s32)(n - after), &x, 0);
                v->end = v->end + (n - after);
                func_002DF380(pos, old, v->end, 0);
                v->end = v->end + after;
                func_002DFDE8(pos, old, &x);
            }
            elem_drop(&x);
        } else {
            size = (u32)(v->end - v->begin);
            len = size + *maxref(&size, &n);
            bytes = len * 32;
            if (len) { if (bytes) { p = (E*)func_002B1FC0(bytes); if (!p) p = (E*)func_003D2910(bytes); } else { p = (E *)D_0040E618[-1]; if (!p) p = (E*)func_00152D28(0); else D_0040E618[-1] = *(u32 *)p; } } else { p = 0; bytes = 0; }
            end = func_002DF380(v->begin, pos, p, 0);
            end = func_002DFE68(end, n, value, 0);
            end = func_002DF380(pos, v->end, end, 0);
            drop_range(v->begin, v->end);
            dealloc(v->begin, (u32)(v->cap - v->begin));
            v->end = end;
            v->cap = (E *)((char *)p + bytes);
            v->begin = p;
        }
    }
}
