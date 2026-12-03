extern s32 func_003F93CC(s32, s32, s32);

s32 func_003D0C80(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg3) { s32 t = arg0 + 0x10; return func_003F93CC(t + arg1, arg2, arg3); }
    return arg1;
}
