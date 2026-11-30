typedef struct { s32 unk0; s32 *begin; s32 *end; s32 *cap; } V;

extern void *func_00152D28(unsigned);
extern void *func_002B1FC0(unsigned);
extern void *func_003D2910(unsigned);
extern void func_003F93CC(void *, const void *, unsigned);
extern u32 D_0040E618[];

static inline void *alloc(unsigned z) { void *q = func_002B1FC0(z); if (!q) q = func_003D2910(z); return q; }
static inline void *zeroalloc(void) { s32 *q = (s32 *)D_0040E618[-1]; if (!q) return func_00152D28(0); D_0040E618[-1] = *q; return q; }

V *func_0027D7A0(V *a, V *b) {
    unsigned n, bytes;
    s32 *p;
    s32 *src_begin;
    s32 *src_end;
    s32 diff;
    volatile unsigned allocator;

    a->unk0 = b->unk0;
    src_begin = b->begin;
    src_end = b->end;
    a->begin = 0;
    a->end = 0;
    a->cap = 0;
    n = src_end - src_begin;
    if (n) {
        bytes = n * 4;
        if (bytes) p = (s32 *)alloc(bytes);
        else p = (s32 *)zeroalloc();
    } else {
        p = 0;
        bytes = 0;
    }
    a->begin = p;
    a->end = p;
    a->cap = (s32 *)((char *)p + bytes);
    diff = (char *)src_end - (char *)src_begin;
    func_003F93CC(p, src_begin, (diff >> 2) * 4);
    a->end = (s32 *)((char *)p + diff);
    return a;
}
