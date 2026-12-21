typedef struct { float x, y, z, w; int flag; } V4;

extern int func_0024F920(void *, void *, V4 *);
extern int func_0024FA00(void *, void *, V4 *);
extern int func_0024FB08(void *, void *, V4 *, void *);

int func_0024F860(void *arg0, void **arg1, float *arg2, void *arg3, float fparg0) {
    float tmp[3];
    V4 b;
    V4 *p = &b;
    float fx, fy, fz;
    volatile void *t;
    int r;

    fz = arg2[2];
    fx = arg2[0];
    fy = arg2[1];
    b.x = fx;
    b.y = fy;
    b.z = fz;
    b.w = fparg0;
    tmp[1] = fy;
    tmp[0] = fx;
    tmp[2] = fz;
    t = arg1[2];
    p->flag = -1;

    if (func_0024F920(arg0, t, p) == 0)
        goto fail;
    if (func_0024FA00(arg0, arg1[1], p) == 0)
        goto fail;
    r = func_0024FB08(arg0, arg1[0], p, arg3);
    if (r != 0)
        return 1;
fail:
    return 0;
}
