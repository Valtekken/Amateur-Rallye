extern s32 func_0039C160(s32, s32, s8);
extern u32 func_003A3CC8(s32);
extern s32 func_003AA508(s32, u32, u32);

void func_0039C1F0(register s32 arg0, u32 arg1, s8 arg2) {
    if (func_003A3CC8(arg0) < arg1) {
        func_0039C160(arg0, arg1 - func_003A3CC8(arg0), arg2);
        return;
    }
    func_003AA508(arg0, arg1, 0xFFFFFFFFu);
}
