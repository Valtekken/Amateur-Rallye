void func_003A50F0(s32, s32);

s32 func_003A06F0(register s32 arg0, register s32 arg1) {
    func_003A50F0(arg0, arg1);
    func_003A50F0(arg0 + 0xC, arg1 + 0xC);
    *(s32 *)(arg0 + 0x18) = *(s32 *)(arg1 + 0x18);
    return arg0;
}
