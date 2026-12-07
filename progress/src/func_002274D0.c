extern s32 func_00229988(void *, void *, s32);

s32 func_002274D0(void *arg0, void *arg1, void *arg2, s32 *arg3) {
    s32 r1 = func_00229988(arg2, arg1, -1);
    s32 r2 = func_00229988(arg2, arg1, 1);
    s32 ret;
    if (r1 != 0) {
        if (r2 != 0) {
            return 1;
        }
        ret = -1;
    } else {
        if (r2 == 0) {
            return 0;
        }
        ret = 1;
    }
    *arg3 = ret;
    return 0;
}
