extern void *func_00201350(void);
extern void func_001CB748(void *, void *, void *, void *);

void func_00291018(char *arg0)
{
    f32 a[3];
    f32 b[3];
    f32 c[3];
    void *ctx;
    f32 *src;
    f32 *p;
    f32 *cptr;
    f32 x0, x1, x2;
    f32 s0, s1, s2;
    f32 f;

    ctx = *(void **)func_00201350();
    src = (f32 *)((char *)ctx + 0xC0);
    p = (f32 *)(arg0 + 0x3C);
    cptr = c;

    x0 = *(f32 *)(arg0 + 0x30);
    s0 = src[0];
    x1 = *(f32 *)(arg0 + 0x34);
    f = *(f32 *)(arg0 + 0x50);
    s1 = src[1];
    x2 = *(f32 *)(arg0 + 0x38);
    s2 = src[2];

    a[0] = s0 + f * (x0 - s0);
    a[1] = s1 + f * (x1 - s1);
    a[2] = s2 + f * (x2 - s2);

    b[0] = a[0] + p[0];
    b[1] = a[1] + p[1];
    b[2] = a[2] + p[2];

    cptr[0] = 0.0f;
    cptr[1] = 1.0f;
    cptr[2] = 0.0f;

    func_001CB748(a, b, cptr, (char *)ctx + 0x90);
}
