extern void *D_002AD408(s32);
extern void *func_0021E290(void *);
extern void *func_00205BF8(void *);
extern void func_0021E540(void *, void *, s32, s32);
extern void func_0021E740(void *, s32);

void *func_0014ED90(void)
{
    void *p;
    void *q;
    s64 v;
    s32 n;

    p = func_0021E290(D_002AD408(0x7C));
    q = func_00205BF8(D_002AD408(0x90));

    v = *(s64 *)((char *)q + 0x78);
    n = *(s32 *)((char *)q + 0x88);
    v &= -3;
    v &= -2;
    v |= 1;
    n++;
    *(s64 *)((char *)q + 0x78) = v;
    *(s32 *)((char *)q + 0x64) = 2;
    *(s32 *)((char *)q + 0x88) = n;

    func_0021E540(p, q, n, 1);
    func_0021E740(p, 2);

    *(s32 *)p &= -2;
    return p;
}
