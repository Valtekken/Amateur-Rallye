extern void *func_00201350(void);
extern void func_001CB748(void *, void *, void *, void *);

void func_00291018(char *arg0)
{
    float a[3], b[3], c[3];
    char *ctx;
    float *src, *p, *cptr;
    float s0, s1, s2, x0, x1, x2, f;
    ctx = *(char **)func_00201350();
    src = (float *)(ctx + 0xc0);
    p = (float *)(arg0 + 0x3c);
    cptr = c;
    x0 = *(float *)(arg0 + 0x30);
    s0 = src[0];
    x1 = *(float *)(arg0 + 0x34);
    s1 = src[1];
    x2 = *(float *)(arg0 + 0x38);
    s2 = src[2];
    f = *(float *)(arg0 + 0x50);
    a[0] = s0 + f * (x0 - s0);
    a[1] = s1 + f * (x1 - s1);
    a[2] = s2 + f * (x2 - s2);
    b[0] = a[0] + p[0];
    b[1] = a[1] + p[1];
    b[2] = a[2] + p[2];
    cptr[0] = 0.0f;
    cptr[1] = 1.0f;
    cptr[2] = 0.0f;
    func_001CB748(a, b, cptr, ctx + 0x90);
}
