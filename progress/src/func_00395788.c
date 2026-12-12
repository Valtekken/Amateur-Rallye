u32 func_003A3CC8(s32);
s32 func_003A4508(s32);
s32 func_003D1310(s32, s32, u32);

s32 func_00395788(register s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    u32 spC;
    s32 sp10;
    register s32 tmp;

    spC = func_003A3CC8(arg0) - arg2;
    if (spC > arg3) {
        spC = arg3;
    }
    if (func_003A3CC8(arg1) < spC) {
        spC = func_003A3CC8(arg1);
    }
    tmp = func_003A4508(arg0) + arg2;
    sp10 = func_003D1310(tmp, func_003A4508(arg1), spC);
    if (sp10 != 0) {
        return sp10;
    }
    if (spC == arg3) {
        return 0;
    }
    tmp = func_003A3CC8(arg0);
    return (tmp - arg2) - func_003A3CC8(arg1);
}
