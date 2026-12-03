s32 func_003A3268(s32);
u32 func_003952D8(register s32);
s32 func_00395328(s32, s32);

s32 func_00395380(register s32 a, register s32 b) {
    register s32 *p;
    register s32 result;
    b = b + 1;
    p = func_003A3268(a);
    *(u32 *)((char *)p + 0xC) = 0;
    result = 0;
    if ((u32)*(u32 *)((char *)func_003A3268(a) + 8) < 2U &&
        func_003952D8(a) >= b &&
        func_00395328(b, func_003952D8(a)) == 0) {
    } else {
        result = 1;
    }
    return result;
}
