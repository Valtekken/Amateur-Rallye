extern s32 func_001F0328(s32, s32);
extern s32 func_001F03D8(s32, s32);

s32 func_001F0598(s32 arg0, s32 arg1) {
    s32 r1 = func_001F03D8(arg0, arg1);
    s32 r2 = func_001F0328(arg0, arg1 + 0xC);
    s32 v = (r1 == 0) ? 0 : (r2 != 0);
    v &= (func_001F03D8(arg0, arg1 + 0x10) != 0);
    v &= (func_001F03D8(arg0, arg1 + 0x1C) != 0);
    v &= (func_001F03D8(arg0, arg1 + 0x28) != 0);
    return v;
}
