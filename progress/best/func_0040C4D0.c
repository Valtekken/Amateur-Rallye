extern s32 func_002AC4B0(s32, s32);
extern s32 func_002ABF20(s32, s32);
extern s64 func_0040C570(s32);

s64 func_0040C4D0(s32 arg0) {
    s32 zero = 0;
    if (func_002AC4B0(arg0, zero) < 0) {
        return 0LL - func_0040C570(func_002ABF20(zero, arg0));
    }
    return func_0040C570(arg0);
}
