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
    s32 m;
    u32 m2;
    u64 *q;

    D_002AD408(0x7C);
    s1 = func_0021E290();
    D_002AD408((s32)s1);
    s0 = func_00205BF8(0x90);

    q = (u64 *)((u8 *)s0 + 0x78);
    *q &= -3LL;
    *q &= -2LL;
    *(u32 *)((u8 *)s0 + 0x64) = 2;
    *(u32 *)((u8 *)s0 + 0x88) += 1;

    func_0021E540(s1);
    func_001D4040(buf, s0);
    func_0021E748(arg0, buf);
    func_0021E740(s1, 0);
    m = -2;
    *(u32 *)s1 &= m;
    m2 = 0x7FFFFFFF;
    q = (u64 *)((u8 *)*(u32 **)((u8 *)s1 + 0x50) + 0x70);
    *q &= (u64)m2;

    func_001D4810(buf, D_004466A0);
    func_002062A8(buf, buf);
    func_00205CE0(s0, 0);

    {
        f32 *p = (f32 *)buf;
        p[4] = 300.0f; p[5] = 240.0f; p[6] = 0.0f;
        *(f32 *)((u8 *)s0 + 0x50) = p[4];
        *(f32 *)((u8 *)s0 + 0x54) = p[5];
        *(f32 *)((u8 *)s0 + 0x58) = p[6];
        p[0] = 0.0f; p[1] = 0.0f; p[2] = 0.0f;
        *(f32 *)((u8 *)s0 + 0x30) = 1.0f;
        *(f32 *)((u8 *)s0 + 0x34) = p[1];
        *(f32 *)((u8 *)s0 + 0x38) = p[2];
        p[0] = 0.0f; p[1] = -1.0f; p[2] = 0.0f;
        *(f32 *)((u8 *)s0 + 0x20) = p[0];
        *(f32 *)((u8 *)s0 + 0x24) = p[1];
        *(f32 *)((u8 *)s0 + 0x28) = p[2];
    }
}
