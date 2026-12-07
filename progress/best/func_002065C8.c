extern void *func_002B1FC0(u32);
extern void *func_003D2910(u32);
extern void *func_00152D28(u32);
extern void func_002B2028(void *);
extern void func_003F93CC(void *, void *, u32);
extern void *func_00152F00(void *, void *, u32 *, s32, s32, u8);
extern void func_00219898(void *, void *, s32, s32 *);
extern u32 D_0040E618[];
extern u64 D_00478D00[];

typedef struct { char *begin; char *cur; char *end; } Vec;

typedef struct S {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    Vec v1;
    u32 u10;
    Vec v2;
} S;

static inline void *alloc(u32 bytes) {
    void *p;
    if (bytes) { p = func_002B1FC0(bytes); if (p) return p; return func_003D2910(bytes); }
    else { void *head = (void *)D_0040E618[-1]; if (!head) return func_00152D28(0); D_0040E618[-1] = *(u32 *)head; return head; }
}

S *func_002065C8(S *arg0) {
    u32 sp40 = 0x64;
    s32 sp48 = 0;
    void *sentinel = (void *)&D_00478D00[0xE0/8];
    u8 unk1 = arg0->b1;
    void *r;
    s64 cnt64;
    Vec *v;
    char *begin;
    u32 cap;
    char *cur;
    u32 index;
    u32 bytes;
    void *p;
    char *old;
    u32 oldcap;

    arg0->b2 = 0;
    arg0->b3 = 0;
    arg0->v1.begin = NULL;
    arg0->v1.cur = NULL;
    arg0->v1.end = NULL;
    arg0->u10 = 0;

    r = func_00152F00(D_00478D00, sentinel, &sp40, 0, 0x64, unk1);
    if (r != sentinel) {
        cnt64 = *(s64 *)r;
    } else {
        cnt64 = D_00478D00[0xD8/8];
    }
    {
        u32 lo = (u32)cnt64;
        cnt64 = (s64)(s32)lo;
    }

    v = &arg0->v1;
    begin = v->begin;
    cap = (u32)(((s32)v->end - (s32)begin) >> 2);
    if (cap < (u32)cnt64) {
        cur = v->cur;
        index = (u32)(((s32)cur - (s32)begin) >> 2);
        if (cnt64) { bytes = (u32)cnt64 << 2; p = alloc(bytes); } else { p = 0; bytes = 0; }
        func_003F93CC(p, begin, (u32)(((s32)cur - (s32)begin) >> 2) << 2);
        old = v->begin;
        oldcap = (u32)(((s32)v->end - (s32)old) >> 2);
        if (oldcap) { if (oldcap << 2) func_002B2028(old); else { *(u32 *)old = D_0040E618[-1]; D_0040E618[-1] = (u32)old; } }
        v->cur = (char *)p + (index << 2);
        v->begin = (char *)p;
        v->end = (char *)p + bytes;
    }

    func_00219898(&arg0->v1, arg0->v1.begin, (s32)cnt64, &sp48);

    arg0->u10 = 0;
    arg0->v2.begin = NULL;
    arg0->v2.cur = NULL;
    arg0->v2.end = NULL;

    return arg0;
}
