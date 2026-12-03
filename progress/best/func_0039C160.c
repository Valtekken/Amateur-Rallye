extern s32 func_003A3CC8(s32);
extern s32 func_00154E78(s32, s32, s32, s32, s32);

s32 func_0039C160(register s32 a, register s32 b, register s32 c) {
    c = (s32)(s8)c;
    return func_00154E78(a, func_003A3CC8(a), 0, b, c);
}
