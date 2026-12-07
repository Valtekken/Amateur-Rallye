typedef struct { u32 w[11]; } T44;

typedef struct { T44 *begin; T44 *end; T44 *cap; } Vec44;

extern void func_001E9F08(void *, T44 *);
extern void func_002B2028(void *);
extern u32 D_0040E618[];

static __inline__ void free_vec(Vec44 *v) {
    T44 *cap = v->cap;
    T44 *begin = v->begin;
    s32 n = cap - begin;
    if (n) {
        s32 size = n * sizeof(T44);
        if (size) {
            func_002B2028(begin);
        } else {
            *(u32 *)begin = D_0040E618[-1];
            D_0040E618[-1] = (u32)begin;
        }
    }
}

static __inline__ void destroy(Vec44 *v) {
    T44 *end = v->end;
    T44 *p = v->begin;
    for (; p < end; p++) {}
    free_vec(v);
}

s32 func_001E9C18(void *arg0, s32 arg1, s32 arg2) {
    Vec44 v;
    volatile char pad[16];
    void **vt;
    s16 offset;
    void (*fn)(void *, s32, s32, Vec44 *);

    v.begin = NULL;
    v.end = NULL;
    v.cap = NULL;

    vt = *(void ***)((u8 *)arg0 + 0xC);
    offset = *(s16 *)((u8 *)vt + 8);
    fn = (void (*)(void *, s32, s32, Vec44 *))*(void **)((u8 *)vt + 0xC);
    fn((u8 *)arg0 + offset, arg1, arg2, &v);

    if (v.begin != v.end) {
        s32 ret;
        func_001E9F08(arg0, v.begin);
        ret = *(s32 *)((u8 *)v.begin + 4);
        destroy(&v);
        return ret;
    }

    destroy(&v);
    return 0;
}
