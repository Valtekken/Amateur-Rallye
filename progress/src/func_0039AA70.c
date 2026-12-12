extern u32 func_003A3CC8(s32);
extern s32 func_003A4508(s32);
extern s32 func_003D1310(s32, s32, s32);
extern s32 func_003D1388(s32, s32);

u32 func_0039AA70(register s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    register s32 limit;
    s32 spC;
    spC = arg2;
loop:
    limit = spC + arg3;
    if (func_003A3CC8(arg0) < (u32)limit) {
        goto fail;
    }
    if (func_003D1388(func_003A4508(arg0) + spC, arg1) != 0) {
        if (func_003D1310(func_003A4508(arg0) + spC, arg1, arg3) == 0) {
            return (u32)spC;
        }
    }
    spC = spC + 1;
    goto loop;
fail:
    return 0xFFFFFFFF;
}
