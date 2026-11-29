#define I(p,o) (*(s32 *)((u8 *)(p)+(o)))
#define P(p,o) (*(void **)((u8 *)(p)+(o)))
extern void func_001F3428(void);
extern void *D_002AD408(s32);
extern void func_001F7EC8(void *);
extern void func_001DF3C8(void *, void *);
extern void func_001F35B0(void *, void *, void *);
extern void func_002B2028(void *, void *, void *);
extern void D_002AD390(void *);
extern u8 D_00478A70[], D_0040E618[];

void func_001F3448(void *arg0) {
    void *p, *a, *b, *n, *vt;
    u32 begin, end, q;
    s32 cnt;
    func_001F3428();
    p = P(arg0,0xC);
    P(arg0,0x14) = P(p,0x34);
    a = D_002AD408(0xC);
    I(a,0) = 0; I(a,4) = 0; I(a,8) = 0;
    P(p,0x34) = a;
    b = D_002AD408(0x1C);
    func_001F7EC8(b);
    P(b,0x10) = D_00478A70;
    func_001DF3C8(b, p);
    n = P(b,0);
    while (n != NULL) {
        func_001F35B0(arg0, p, n);
        n = P(n,4);
    }
    if (b != NULL) {
        vt = P(b,0x10);
        (*(void (**)(void *, s32))((u8 *)vt + 0xC))((u8 *)b + *(s16 *)((u8 *)vt + 8), 3);
    }
    a = P(arg0,0x14);
    if (a != NULL) {
        begin = (u32)P(a,0);
        end = (u32)P(a,4);
        q = begin;
        if (begin < end) { do { q += 0x34; } while (q < end); }
        cnt = (s32)((u32)(end - begin) * 0xC4EC4EC5u) >> 2;
        if (cnt != 0) {
            if ((cnt * 0x34) != 0) func_002B2028((void *)begin, (void *)q, (void *)end);
            else { P(begin,0) = P(D_0040E618,-4); P(D_0040E618,-4) = (void *)begin; }
        }
        D_002AD390(a);
    }
}
