extern void *func_0014ED90(void);
extern void func_0014EEA0(void *, s32, s32, void *, void *, void *, void *, void *, f32);
extern void func_00152720(void *, void *, void *);
extern void func_00155DB0(void *, void *, void *);
extern void func_00156968(void *, u32, s32, void *);
extern void **func_0017E620(void);
extern s32 func_001918C0(s32);
extern s32 func_00193B60(s32);
extern void func_001D4040(void *, void *);
extern void func_001D4810(void *, void *);
extern void func_0021E4F0(void *);
extern void func_003FA310(void *, void *, s32);
extern f32 D_0040E600;
extern f32 D_0040E604;
extern char D_0044BE10[];
extern char D_0044C0C0[];
extern char D_0044C208[];
extern char D_0044C538[];
extern char D_0044C5D8[];
extern char D_0044C600[];

#define W(p, o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p, o) (*(f32 *)((u8 *)(p) + (o)))
#define PUSH(v, val, fn) do { \
    s32 *d = *(s32 **)((u8 *)(v) + 4); \
    if (d != *(s32 **)((u8 *)(v) + 8)) { \
        if (d != NULL) *d = (val); \
        *(s32 **)((u8 *)(v) + 4) = d + 1; \
    } else { \
        s32 tmp = (val); \
        (fn)((v), d, &tmp); \
    } \
} while (0)

void func_0014F158(u8 *arg0, u8 *arg1) {
    u8 buf[0x40];
    u8 sp50[8];
    s32 sp40, sp60;
    s32 n, i, j, k, cap, cnt, delta, limit;
    s32 *p;
    u8 *vprog, *vtime, *vrank, *vfin, *vzero, *vptr, *vlist;
    u8 *obj, *src, *dst, *s20, *s30, *s40, *s50, *d20, *d30, *d40, *d50;
    u8 **vtbl, *cls;
    s32 (*call)(void *, s32, void *);
    void *ret;
    f32 step, f;

    p = (s32 *)(arg0 + 0x7C);
    i = 2;
    do {
        *p = -2;
        i--;
        p--;
    } while (i >= 0);
    n = func_001918C0(func_00193B60(-2));
    if (n <= 0) {
        func_0021E4F0(arg1);
        return;
    }
    vptr = arg0 + 0x18;
    vprog = arg0 + 0x44;
    vtime = arg0 + 0x50;
    vrank = arg0 + 0x5C;
    vfin = arg0 + 0x68;
    vzero = arg0 + 0x38;
    vlist = arg0 + 0x2C;
    for (i = 0; i < n; i++) {
        func_003FA310(buf, D_0044C208, i);
        func_001D4040(&sp40, buf);
        PUSH(vprog, sp40, func_00155DB0);
        func_003FA310(buf, D_0044BE10, i);
        func_001D4040(&sp40, buf);
        PUSH(vtime, sp40, func_00155DB0);
        func_003FA310(buf, D_0044C538, i);
        func_001D4040(&sp40, buf);
        PUSH(vrank, sp40, func_00155DB0);
        func_003FA310(buf, D_0044C0C0, i);
        func_001D4040(&sp40, buf);
        PUSH(vfin, sp40, func_00155DB0);
        PUSH(vzero, 0, func_00152720);
    }
    vtbl = func_0017E620();
    cls = *vtbl;
    call = *(s32 (**)(void *, s32, void *))(cls + 0x24);
    ret = (void *)call((u8 *)vtbl + *(s16 *)(cls + 0x20), 0x66, call);
    func_001D4810(vptr, ret);
    func_001D4810(arg0 + 0x1C, D_0044C5D8);
    func_003FA310(buf, D_0044C600, W(arg0, 0x28) + 1);
    func_001D4040(&sp40, buf);
    W(arg0, 0x20) = sp40;
    func_003FA310(buf, D_0044C538, W(arg0, 0x28));
    func_001D4040(&sp40, buf);
    W(arg0, 0x24) = sp40;
    cap = W(vlist, 4);
    cnt = W(arg0, 0x2C);
    W(sp50, 0) = 0;
    *(s8 *)(sp50 + 4) = -2;
    delta = (s32)(cap - cnt) >> 3;
    limit = cnt + 0xFA0;
    if ((u32)delta > 0x1F4U) {
        if (limit < cap) {
            j = limit + 8;
            do { j += 8; } while (j < cap);
        }
        W(vlist, 4) = cap - (cap - limit);
    } else {
        func_00156968(vlist, cap, 0x1F4 - delta, sp50);
    }
    k = 0;
    j = (s32)(W(vlist, 4) - W(arg0, 0x2C)) >> 3;
    if (j != 0) {
        do {
            k++;
            W(arg0 + 0x2C + k * 8, 4) = -1;
        } while (k < (u32)j);
    }
    step = D_0040E600;
    k = 2;
    do {
        k--;
        obj = func_0014ED90();
        W(arg0 + 0xC + ((void **)NULL == NULL ? 0 : 0), 0);
        src = *(u8 **)(arg1 + 0x4C);
        dst = *(u8 **)(obj + 0x4C);
        s20 = src + 0x20; d20 = dst + 0x20;
        s30 = src + 0x30; d30 = dst + 0x30;
        s40 = src + 0x40; d40 = dst + 0x40;
        s50 = src + 0x50; d50 = dst + 0x50;
        F(dst, 0x20) = F(src, 0x20);
        F(d20, 4) = F(s20, 4);
        F(d20, 8) = F(s20, 8);
        F(d20, 0xC) = F(s20, 0xC);
        F(dst, 0x30) = F(src, 0x30);
        F(d30, 4) = F(s30, 4);
        F(d30, 8) = F(s30, 8);
        F(d30, 0xC) = F(s30, 0xC);
        F(dst, 0x40) = F(src, 0x40);
        F(d40, 4) = F(s40, 4);
        F(d40, 8) = F(s40, 8);
        F(d40, 0xC) = F(s40, 0xC);
        F(dst, 0x50) = F(src, 0x50);
        f = F(s50, 4);
        F(d50, 4) = f + step;
        F(d50, 8) = F(s50, 8);
        F(d50, 0xC) = F(s50, 0xC);
        step += D_0040E604;
    } while (k >= 0);
    func_0014EEA0(arg0, 1, W(arg0, 0x28), s30, s40, s50, d50, s50, 0.0f);
}
