extern void *D_002AD408(int);
extern void *func_0021E290(void *);
extern void *func_00205BF8(void *);
extern void func_0021E540(void *, void *);
extern void func_001D4040(void *, void *);
extern void func_0021E748(void *, void *);
extern void func_0021E740(void *, int);

void *func_00111718(void *arg0)
{
    char buf[0x20];
    void *s1;
    void *s0;
    unsigned long long *q;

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

    *(int *)s1 &= -2;

    {
        float *sp = (float *)buf;
        float *v20 = (float *)((char *)s0 + 0x20);
        float *v30 = (float *)((char *)s0 + 0x30);
        float *v40 = (float *)((char *)s0 + 0x40);
        float *v50 = (float *)((char *)s0 + 0x50);

        sp[0] = 1.0f; sp[1] = 0.0f; sp[2] = 0.0f; sp[3] = 0.0f;
        v20[0] = sp[0]; v20[1] = sp[1]; v20[2] = sp[2]; v20[3] = sp[3];

        sp[0] = 0.0f; sp[1] = 1.0f; sp[2] = 0.0f; sp[3] = 0.0f;
        v30[0] = sp[0]; v30[1] = sp[1]; v30[2] = sp[2]; v30[3] = sp[3];

        sp[0] = 0.0f; sp[1] = 0.0f; sp[2] = 1.0f; sp[3] = 0.0f;
        v40[0] = sp[0]; v40[1] = sp[1]; v40[2] = sp[2]; v40[3] = sp[3];

        sp[0] = 0.0f; sp[1] = 0.0f; sp[2] = 0.0f; sp[3] = 1.0f;
        v50[0] = sp[0]; v50[1] = sp[1]; v50[2] = sp[2]; v50[3] = sp[3];

        sp[0] = 320.0f; sp[1] = 240.0f; sp[2] = 0.0f;
        v50[0] = sp[0]; v50[1] = sp[1]; v50[2] = sp[2];

        sp[0] = 1.0f; sp[1] = 0.0f; sp[2] = 0.0f;
        v30[0] = sp[0]; v30[1] = sp[1]; v30[2] = sp[2];

        sp[0] = 0.0f; sp[1] = -1.0f; sp[2] = 0.0f;
        v20[0] = sp[0]; v20[1] = sp[1]; v20[2] = sp[2];
    }

    return s1;
}
