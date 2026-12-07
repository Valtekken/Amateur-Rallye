extern void *D_002AD408(int);
extern void *func_0021E290(void *);
extern void *func_00205BF8(void *);
extern void func_0021E540(void *, void *);
extern void func_001D4040(void *, void *);
extern void func_0021E748(void *, void *);
extern void func_0021E740(void *, int);
extern void func_001D4810(void *, const char *);
extern void func_002062A8(void *, void *);
extern void func_00205CE0(void *, int);
extern char D_004466A0[];

void *func_00111560(void *arg0)
{
    char buf[0x20];
    void *s1;
    void *s0;
    void *p50;
    unsigned long long *q;
    int m;

    s1 = func_0021E290(D_002AD408(0x7C));
    s0 = func_00205BF8(D_002AD408(0x90));

    q = (unsigned long long *)((char *)s0 + 0x78);
    *q &= (unsigned long long)-3;
    *q &= (unsigned long long)-2;
    *(int *)((char *)s0 + 0x64) = 2;
    *(int *)((char *)s0 + 0x88) = *(int *)((char *)s0 + 0x88) + 1;

    func_0021E540(s1, s0);
    func_001D4040(buf, arg0);
    func_0021E748(s1, buf);
    func_0021E740(s1, 0);

    m = -2;
    *(int *)s1 &= m;
    p50 = *(void **)((char *)s1 + 0x50);
    {
        int hi = 0xBFFFFFFF;
        long long mask = hi;
        mask = (mask << 4) | 0xF;
        *(unsigned long long *)((char *)p50 + 0x70) &= mask;
    }

    *(int *)buf = 0;
    func_001D4810(buf, D_004466A0);
    func_002062A8(s0, buf);
    func_00205CE0(s0, 0);

    {
        float *sp = (float *)buf;
        float *v50 = (float *)((char *)s0 + 0x50);
        float *v30 = (float *)((char *)s0 + 0x30);
        float *v20 = (float *)((char *)s0 + 0x20);
        void *ret = s1;

        sp[4] = 320.0f;
        sp[5] = 240.0f;
        sp[6] = 0.0f;
        v50[0] = sp[4];
        v50[1] = sp[5];
        v50[2] = sp[6];

        sp[1] = 0.0f;
        sp[2] = 0.0f;
        sp[0] = 1.0f;
        v30[0] = sp[0];
        v30[1] = sp[1];
        v30[2] = sp[2];

        sp[0] = 0.0f;
        sp[1] = -1.0f;
        sp[2] = 0.0f;
        v20[0] = sp[0];
        v20[1] = sp[1];
        v20[2] = sp[2];

        *(unsigned long long *)((char *)s0 + 0x78) &= (unsigned long long)-5;
        return ret;
    }
}
