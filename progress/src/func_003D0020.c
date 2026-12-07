extern s32 func_003CD948(s32 *, s32, s32, s32, s32);
extern s32 func_003FA9B8(s32);

s32 func_003D0020(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 diff = arg2 - arg1;
    s32 x = arg1 - *arg0;
    s32 r = func_003FA9B8(arg3);
    return func_003CD948(arg0, x, diff, arg3, r);
}
