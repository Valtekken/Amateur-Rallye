typedef struct { int *begin; int *end; int *cap; } V;
typedef struct { V *begin; V *end; V *cap; } Vec;
extern void *func_00152D28(u32);
extern void *func_002B1FC0(u32);
extern void func_002B2028(void *);
extern void *func_00219DA8(V *, V *);
extern V *func_00275B08(V *, V *, V *);
extern void func_00275C30(V *, V *, V *);
extern V *func_00275C90(V *, u32, V *);
extern void *func_003D2910(u32);
extern void func_003F93CC(void *, void *, u32);
extern u32 D_0040E618[];

static inline const u32 *maxref(const u32 *a, const u32 *b) { return *a < *b ? b : a; }
static inline void elem_drop(V *p) {
    u32 *d = (u32 *)p->begin;
    u32 cnt = (u32 *)p->cap - d;
    if (cnt) { if (cnt * 4) func_002B2028(d); else { *d = D_0040E618[-1]; D_0040E618[-1] = (u32)d; } }
}
static inline void dealloc(V *p, u32 count) { if (count) { if (count * 12) func_002B2028(p); else { *(u32 *)p = D_0040E618[-1]; D_0040E618[-1] = (u32)p; } } }
static inline void drop_range(V *b, V *e) { V *it; for (it = b; it < e; it++) elem_drop(it); }

void func_0035E6E8(Vec *v, V *pos, u32 n, V *value) {
    V x; V *old; u32 after; V *src, *dst; s32 count;
    u32 size, len, bytes; V *p, *end;
    if (n) {
        if ((u32)(v->cap - v->end) >= n) {
            u32 vsz; u32 *vmem;
            x.begin = 0; x.end = 0; x.cap = 0;
            vsz = (u32)((u32 *)value->end - (u32 *)value->begin);
            if (vsz) {
                u32 vbytes = vsz * 4;
                if (vbytes) { vmem = (u32 *)func_002B1FC0(vbytes); if (!vmem) vmem = (u32 *)func_003D2910(vbytes); }
                else { vmem = (u32 *)D_0040E618[-1]; if (vmem) D_0040E618[-1] = *vmem; else vmem = (u32 *)func_00152D28(0); }
            } else { vmem = 0; vsz = 0; }
            x.begin = (int*)vmem; x.end = (int*)vmem; x.cap = (int*)(vmem + vsz);
            func_003F93CC(vmem, value->begin, ((u32)((u8*)value->end - (u8*)value->begin) >> 2) * 4);
            x.end = (int*)((u8*)vmem + ((u8*)value->end - (u8*)value->begin));

            old = v->end;
            after = (u32)(old - pos);
            if (n < after) {
                func_00275B08(old - n, old, old);
                v->end = v->end + n;
                src = old - n; dst = old; count = (s32)(src - pos);
                if (count > 0) {
                    do {
                        dst--; src--;
                        func_00219DA8(dst, src);
                        count--;
                    } while (count > 0);
                }
                func_00275C30(pos, pos + n, &x);
            } else {
                func_00275C90(old, n - after, &x);
                v->end = v->end + (n - after);
                func_00275B08(pos, old, v->end);
                v->end = v->end + after;
                func_00275C30(pos, old, &x);
            }
            elem_drop(&x);
        } else {
            size = (u32)(v->end - v->begin);
            len = size + *maxref(&size, &n);
            bytes = len * 12;
            if (len) { if (bytes) { p = (V*)func_002B1FC0(bytes); if (!p) p = (V*)func_003D2910(bytes); } else { p = (V *)D_0040E618[-1]; if (!p) p = (V*)func_00152D28(0); else D_0040E618[-1] = *(u32 *)p; } } else { p = 0; bytes = 0; }
            end = func_00275B08(v->begin, pos, p);
            end = func_00275C90(end, n, value);
            end = func_00275B08(pos, v->end, end);
            drop_range(v->begin, v->end);
            dealloc(v->begin, (u32)(v->cap - v->begin));
            v->end = end;
            v->cap = (V *)((char *)p + bytes);
            v->begin = p;
        }
    }
}
