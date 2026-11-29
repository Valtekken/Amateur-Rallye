extern void D_002AD408(s32);
extern void *func_0021E290(void);
extern void *func_00205BF8(s32);
extern void func_0021E540(void *);
extern void func_001D4040(void *, void *);
extern void func_0021E748(s32, void *);
extern void func_0021E740(void *, s32);
extern void func_001D4810(void *, const char *);
extern void func_002062A8(void *, void *);
extern void func_00205CE0(void *, s32);
extern const char D_004466A0[];

void func_00111560(s32 arg0)
{
    u8 buf[0x18];
    void *s1;
    void *s0;
    u32 *p;
    volatile f32 fa, fb, fc, fd, fe, ff;

    D_002AD408(0x7C);
    s1 = func_0021E290();
    D_002AD408((s32)s1);
    s0 = func_00205BF8(0x90);

    {
        u64 *q = (u64 *)((u8 *)s0 + 0x78);
        *q &= 0xFFFFFFFDULL;
        *q &= 0xFFFFFFFEULL;
    }
    *(u32 *)((u8 *)s0 + 0x64) = 2;
    *(u32 *)((u8 *)s0 + 0x88) += 1;

    func_0021E540(s1);
    func_001D4040(buf, s0);
    func_0021E748(arg0, buf);
    func_0021E740(s1, 0);
    *(u32 *)s1 &= 0xFFFFFFFEu;
    p = *(u32 **)((u8 *)s1 + 0x50);
    {
        u64 *q = (u64 *)((u8 *)p + 0x70);
        *q &= 0xBFFFFFFFULL;
    }

    func_001D4810(buf, D_004466A0);
    func_002062A8(buf, buf);
    func_00205CE0(s0, 0);

    fa = 300.0f;
    fb = 240.0f;
    fc = 0.0f;
    *(f32 *)((u8 *)s0 + 0x50) = fa;
    *(f32 *)((u8 *)s0 + 0x54) = fb;
    *(f32 *)((u8 *)s0 + 0x58) = fc;
    fd = 1.0f;
    fe = 0.0f;
    ff = 0.0f;
    *(f32 *)((u8 *)s0 + 0x30) = fd;
    *(f32 *)((u8 *)s0 + 0x34) = fe;
    *(f32 *)((u8 *)s0 + 0x38) = ff;
    fd = 0.0f;
    fe = -1.0f;
    ff = 0.0f;
    *(f32 *)((u8 *)s0 + 0x20) = fd;
    *(f32 *)((u8 *)s0 + 0x24) = fe;
    *(f32 *)((u8 *)s0 + 0x28) = ff;
}
