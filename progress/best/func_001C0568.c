typedef unsigned int u32;
typedef signed int s32;

extern void func_001C0A28(void);
extern void func_001C1378(void *);
extern s32 func_003FA9B8(const char *);
extern void func_00151A28(void **, s32, s32, const char *, s32);
extern s32 func_00153F40(void **, void **, s32, s32);
extern void func_003F9698(const char *);
extern void func_001D4040(void *, const char *);
extern s32 D_002AD408(u32);
extern s32 func_001B21D8(s32);
extern s32 func_001BA8D0(s32);
extern void func_001BAFD0(s32, void *);
extern void func_001B2370(s32, s32);
extern void func_002B2028(void *);
extern u8 D_0040E618[];
extern u8 D_0040E658[];
extern const char D_00472D68[];
extern const char D_00472D70[];
extern const char D_00472D80[];
extern const char D_00472D98[];
extern const char D_00472DA8[];
extern const char D_00472DC8[];
extern const char D_00472DE8[];
extern const char D_00472E08[];
extern const char D_00472E30[];
extern const char D_0044E948[];

static inline s32 addref(u8 *h) {
    if (*(s32 *)(h + 0xC)) return func_00151930(h);
    *(s32 *)(h + 8) += 1;
    return (s32)(h + 0x10);
}

static inline void release(u8 *p) {
    u8 *h = p - 0x10;
    s32 r = *(s32 *)(h + 8) - 1;
    *(s32 *)(h + 8) = r;
    if (r == 0) {
        if (*(s32 *)(h + 4) + 0x10 == 0) {
            *(u32 *)h = *(u32 *)(D_0040E618 - 4);
            *(u32 *)(D_0040E618 - 4) = (u32)h;
        } else func_002B2028(h);
    }
}

void func_001C0568(u8 *th) {
    u32 tmp0[4], tmp1[4], tmp2[4], tmp3[4];
    char buf[16];
    s32 i;
    s32 *p;
    s32 *vec;
    u32 idx, n;
    void **elem;
    s32 len;
    const char *lit;
    void **tp;

    func_001C0A28();
    func_001C1378(th);

    i = 1;
    p = (s32 *)(th + 0x3C);
    do {
        i--;
        p[0] = p[2] - 1;
        p++;
    } while (i >= 0);

    tp = (void **)tmp0;
    tmp0[0] = (u32)addref(D_0040E658);
    lit = D_00472D68;
    len = func_003FA9B8(lit);
    func_00151A28(tp, 0, -1, lit, len);

    tp = (void **)tmp1;
    tmp1[0] = (u32)addref(D_0040E658);
    lit = D_00472D70;
    len = func_003FA9B8(lit);
    func_00151A28(tp, 0, -1, lit, len);

    tp = (void **)tmp2;
    tmp2[0] = (u32)addref(D_0040E658);
    lit = D_00472D80;
    len = func_003FA9B8(lit);
    func_00151A28(tp, 0, -1, lit, len);

    tp = (void **)tmp3;
    tmp3[0] = (u32)addref(D_0040E658);
    lit = D_00472D98;
    len = func_003FA9B8(lit);
    func_00151A28(tp, 0, -1, lit, len);

    vec = (s32 *)(th + 4);
    idx = 0;
    n = (u32)((vec[1] - vec[0]) >> 2);
    if (n != 0) {
        do {
            elem = *(void ***)(th + 0x10) + idx;
            if (func_00153F40(elem, (void **)tmp0, 0, -1) == 0) *(s32 *)(th + 0x6C) = idx;
            if (func_00153F40(elem, (void **)tmp1, 0, -1) == 0) *(s32 *)(th + 0x68) = idx;
            if (func_00153F40(elem, (void **)tmp3, 0, -1) == 0) *(s32 *)(th + 0x70) = idx;
            if (func_00153F40(elem, (void **)tmp2, 0, -1) == 0) *(s32 *)(th + 0x74) = idx;
            idx++;
            n = (u32)((((s32 *)(th + 8))[0] - vec[0]) >> 2);
        } while (idx < n);
    }

    if (*(s32 *)(th + 0x6C) == -2) func_003F9698(D_00472DA8);
    if (*(s32 *)(th + 0x68) == -2) func_003F9698(D_00472DC8);
    if (*(s32 *)(th + 0x70) == -2) func_003F9698(D_00472DE8);
    if (*(s32 *)(th + 0x74) == -2) func_003F9698(D_00472E08);

    func_001D4040(th + 0x78, D_00472E30);
    *(s32 *)(th + 0x7C) = func_001E3650(func_001E4280(), (s32)(th + 0x78));

    *(s32 *)(th + 0x30) = func_001B21D8(D_002AD408(0xE0));
    *(s32 *)(th + 0x34) = func_001BA8D0(D_002AD408(0x30));

    func_001D4040(buf, D_0044E948);
    func_001BAFD0(*(s32 *)(th + 0x34), buf);
    func_001B2370(*(s32 *)(th + 0x30), *(s32 *)(th + 0x34));

    release((u8 *)(u32)tmp3[0]);
    release((u8 *)(u32)tmp2[0]);
    release((u8 *)(u32)tmp1[0]);
    release((u8 *)(u32)tmp0[0]);
}
