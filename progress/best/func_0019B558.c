extern void func_001D4040(void *, const char *);
extern char D_0044E820[];
extern char D_00474288[];
extern char D_00473A18[];

void *func_0019B558(void *arg0) {
    int *p = (int *)arg0;
    int *q;
    int *r;
    float *f;

    p[0] = 0;
    p[1] = (int)D_00474288;
    func_001D4040(arg0, D_0044E820);
    p[10] = 0;
    q = p + 10;
    p[1] = (int)D_00473A18;
    r = p + 13;
    q[1] = 0;
    q[2] = 0;
    p[13] = 0;
    r[1] = 0;
    r[2] = 0;
    f = (float *)(p + 16);
    ((int *)f)[0] = 1;
    f[11] = 90.0f;
    ((int *)f)[1] = 1;
    f[2] = 0.05f;
    f[4] = 4.0f;
    f[5] = 10.0f;
    f[7] = 0.6f;
    f[8] = 6.0f;
    f[9] = 2.0f;
    ((int *)f)[10] = 2;
    f[3] = 10.0f;
    f[6] = 0.6f;
    for (;;) {
    }
    return arg0;
}
