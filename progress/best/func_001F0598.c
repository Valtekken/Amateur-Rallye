extern s32 func_001F0328(s32, s32);
extern s32 func_001F03D8(s32, s32);

s32 func_001F0598(s32 arg0, s32 arg1) {
    s32 ok;

    ok = func_001F03D8(arg0, arg1) != 0;
    ok &= (func_001F0328(arg0, arg1 + 0xC) != 0);
    ok &= (func_001F03D8(arg0, arg1 + 0x10) != 0);
    ok &= (func_001F03D8(arg0, arg1 + 0x1C) != 0);
    ok &= (func_001F03D8(arg0, arg1 + 0x28) != 0);
    return ok;
}
