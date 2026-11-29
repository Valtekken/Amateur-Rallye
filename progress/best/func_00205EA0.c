extern void func_002069F0(void *);
extern void func_00218E50(void *, u32, void *);
extern void func_0021DC88(void *, void *);
extern void func_002B2028(void *);
extern u32 D_0040E618[];

typedef struct { u8 *b, *e, *cap; } V;
typedef struct {
    V v, other; f32 f10; u8 pad14[0xC]; f32 f20, f30, f40, f50;
    s32 f60, f64, f68, f6c, f70, f74; u64 f78; f32 f7c; s32 f80, f84;
} S;

#define FREEB(p, stride) do { \
    u8 *q = (p); u8 *base = *(u8 **)q; \
    s32 n = (s32)(*(u8 **)(q + 8) - base) >> 1; \
    if (n) { \
        if ((n << 1) != 0) { q += (stride); func_002B2028(base); } \
        else { *(u32 *)base = D_0040E618[-1]; D_0040E618[-1] = (u32)base; q += (stride); } \
    } else q += (stride); \
    (p) = q; \
} while (0)

void func_00205EA0(S *a) {
    u8 local[0x10]; V lv;
    u8 *b = a->v.b, *e = a->v.e;
    s32 n = (s32)(e - b);
    a->v.e = (u8 *)((s32)e - n);
    if ((u32)b < (u32)e) {
        u8 *p = b;
        do { FREEB(p, 0x34); } while ((u32)p < (u32)e);
    }
    func_002069F0(&lv);
    if (a->v.e != a->v.cap) {
        if (a->v.e) func_0021DC88(a->v.e, &lv);
        a->v.e += 0x34;
    } else func_00218E50(&a->v, (u32)a->v.e, &lv);
    { u8 *q = lv.b; s32 k = (s32)(lv.e - q) >> 1;
      if (k) { if ((k << 1) != 0) func_002B2028(q); else { *(u32 *)q = D_0040E618[-1]; D_0040E618[-1] = (u32)q; } } }
    { f32 z = 0.0f, o = 1.0f;
      a->f20 = o; *(f32 *)((u8 *)&a->f20 + 4) = z; *(f32 *)((u8 *)&a->f20 + 8) = z; *(f32 *)((u8 *)&a->f20 + 0xC) = z;
      a->f30 = z; *(f32 *)((u8 *)&a->f30 + 4) = o; *(f32 *)((u8 *)&a->f30 + 8) = z; *(f32 *)((u8 *)&a->f30 + 0xC) = z;
      a->f40 = z; *(f32 *)((u8 *)&a->f40 + 4) = z; *(f32 *)((u8 *)&a->f40 + 8) = o; *(f32 *)((u8 *)&a->f40 + 0xC) = z;
      a->f50 = z; *(f32 *)((u8 *)&a->f50 + 4) = z; *(f32 *)((u8 *)&a->f50 + 8) = z; *(f32 *)((u8 *)&a->f50 + 0xC) = o;
      a->f10 = o; *(f32 *)((u8 *)&a->f10 + 4) = o; *(f32 *)((u8 *)&a->f10 + 8) = o; *(f32 *)((u8 *)&a->f10 + 0xC) = o;
      a->f64 = 1; a->f6c = 4;
      a->f78 = (a->f78 | 1) & ~2u | 4; a->f78 &= ~8u;
      a->f68=0; a->f70=0; a->f74=0; a->f7c=5.0f; a->f80=0; a->f60=0; a->f84++;
    }
}
