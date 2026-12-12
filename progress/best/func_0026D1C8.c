extern void func_0026D080(void *, void *, void *, int, int);
extern void func_0026CF20(void *, int, int, void *, void *);
extern void func_0026D118(void *, void *, void *);

typedef struct {
    char pad[0x48];
    s8 f48;
    char pad2[7];
    void *f50;
} El;

void func_0026D1C8(El **a, El **b, El **end, int unused, char *ctx) {
    El **it;
    func_0026D080(a, b, ctx, 0, 0);
    for (it = b; it < end; it++) {
        El *x = *a;
        El *y = *it;
        float *q = (float *)((char *)x->f50 + 0x50);
        float *p = (float *)((char *)y->f50 + 0x50);
        float *c = (float *)(ctx + 0xC0);
        s8 h = x->f48;
        s8 g = y->f48;
        float dx = c[0] - q[0], dy = c[1] - q[1], dz = c[2] - q[2];
        float ex = c[0] - p[0], ey = c[1] - p[1], ez = c[2] - p[2];
        int test = 0;
        if (h < g) test = 1;
        else if (h == g && dx * dx + dy * dy + dz * dz < ex * ex + ey * ey + ez * ez) test = 1;
        if (test) {
            *it = x;
            func_0026CF20(a, 0, b - a, it, ctx);
        }
    }
    func_0026D118(a, b, ctx);
}
