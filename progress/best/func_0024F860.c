typedef struct { float x, y, z, w; int flag; } V4;

extern int func_0024F920(void *, void *, V4 *);
extern int func_0024FA00(void *, void *, V4 *);
extern int func_0024FB08(void *, void *, V4 *, void *);

int func_0024F860(void *arg0, void **arg1, float *arg2, void *arg3, float fparg0) {
    float tmp[3];
    V4 b;
    V4 *p = &b;
    float f0, f1, f2;
    int r;

    f2 = arg2[2];
    f1 = arg2[0];
    f0 = arg2[1];
    b.x = f1;
    b.y = f0;
    b.z = f2;
    b.w = fparg0;
    tmp[0] = f1;
    tmp[1] = f0;
    tmp[2] = f2;
    b.flag = -1;

    if (func_0024F920(arg0, arg1[2], p) == 0)
        return 0;
    if (func_0024FA00(arg0, arg1[1], p) == 0)
        return 0;
    r = func_0024FB08(arg0, arg1[0], p, arg3);
    if (r != 0)
        return 1;
    return 0;
}
