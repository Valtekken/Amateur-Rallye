s32 func_0039E790(s32 arg0, s32 arg1, s32 arg2, s8 arg3) {
    volatile char pad[0x10];
    while (arg0 != arg1) {
        func_0039E710(arg2, arg0);
        arg0 += 0xC;
        arg2 += 0xC;
    }
    return arg2;
}
