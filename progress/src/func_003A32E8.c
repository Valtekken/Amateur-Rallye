extern s32 func_003A32A8(s32);
extern s32 func_003D2EB8(s32, s32);
extern s32 D_0040E618[];

void func_003A32E8(register s32 arg0, register s32 arg1) {
    s32 a0;
    s32 *slot;
    a0 = arg0;
    if (arg1 != 0) {
        func_003D2EB8(arg0, arg1);
    } else {
        slot = &D_0040E618[func_003A32A8(arg1)];
        *(s32 *)a0 = *slot;
        *slot = a0;
    }
}
