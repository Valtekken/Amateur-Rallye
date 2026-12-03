extern void func_003A5228(s32, s32);

s32 func_0039AC18(register s32 arg0, register s32 arg1, register s32 arg2, register s32 arg3, register s32 arg4) {
    s32 count = (s32)((s32)(arg1 - arg0) * (s32)0xAAAAAAAB >> 4);
    while (count > 0) {
        arg2 -= 0x30;
        arg1 -= 0x30;
        func_003A5228(arg2, arg1);
        count--;
    }
    return arg2;
}
