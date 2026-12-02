extern void func_003A5DC8(s32, s32);

s32 func_003A1AC0(register s32 arg0, register s32 arg1, register s32 arg2, register s32 arg3, register s32 arg4) {
    s32 count = (s32)(((s32)(arg1 - arg0) * (s32)0xAAAAAAAB) >> 3);
    while (count > 0) {
        arg2 -= 0x18;
        arg1 -= 0x18;
        func_003A5DC8(arg2, arg1);
        count--;
    }
    return arg2;
}
