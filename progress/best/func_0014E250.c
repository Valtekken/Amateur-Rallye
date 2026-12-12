void func_0014E028(void *, s32);
void *func_0017E620(void);
s32 func_001930D8(s32, s32);
s32 func_00193B60(void);
s32 func_001D4010(void *);
void func_001D4040(void *, const char *);
void func_001D4810(void *, s32);
void func_0021E4F0(s32);
void func_0021E740(s32, s32);
void func_0021E748(s32, void *);
int func_003FA310(char *, const char *, ...);

extern const char D_0044C538[];
extern const char D_0044C548[];

void func_0014E250(void *arg0, s32 arg1) {
    char sp[16];
    char sp10[16];
    void *obj;
    void *vtbl;
    s32 (*fn)(void *, s32);
    s32 res;
    s32 off;
    void *t;
    u8 *arg0_bytes;
    const char *fmt;

    arg0_bytes = (u8 *)arg0;
    fmt = D_0044C538;
    t = (void *)(u32)func_00193B60();
    res = func_001930D8((s32)(u32)t, *(s32 *)(arg0_bytes + 0xC));
    func_003FA310(sp, fmt, res);
    func_001D4040(arg0_bytes + 0x20, sp);

    if (*(s32 *)(arg0_bytes + 0x24) == 0) {
        func_0021E4F0(arg1);
        return;
    }

    func_001D4810(arg0_bytes + 0x18, func_001D4010(arg0_bytes + 0x24));
    obj = func_0017E620();
    vtbl = *(void **)obj;
    off = *(s16 *)((char *)vtbl + 0x20);
    fn = *(s32 (**)(void *, s32))((char *)vtbl + 0x24);
    func_001D4810(arg0_bytes + 0x1C, fn((char *)obj + off, *(s32 *)(arg0_bytes + 0x28)));

    *(s32 *)(arg0_bytes + 0x14) = arg1;
    func_0021E740(arg1, 2);
    func_001D4040(sp10, D_0044C548);
    func_0021E748(*(s32 *)(arg0_bytes + 0x14), sp10);
    *(s32 *)(arg0_bytes + 0x10) = 1;
    func_0014E028(arg0, 1);
}
