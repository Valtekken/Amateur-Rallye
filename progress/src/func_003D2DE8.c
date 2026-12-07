s32 func_002B2078(s32, s32); /* extern */
s32 func_003D2D38(s32, s32); /* extern */

s32 func_003D2DE8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_002B2078(arg0, arg2);
    if (r == 0) {
        r = func_003D2D38(arg0, arg2);
    }
    return r;
}
