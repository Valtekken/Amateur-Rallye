extern s32 func_001C01E8(s32, s32, s32);
extern s32 func_001E3598(s32, s32);
extern s32 func_001E3650(s32, s32);
extern s32 D_0040E708;

s32 func_001C0088(s32 arg0, s32 arg1, s32 arg2) {
    if (func_001E3598(func_001E4280(), arg0 + 0x44) != 0) {
        if (func_001E3650(func_001E4280(), (s32)&D_0040E708) != 2) return -1;
        if (func_001E3650(func_001E4280(), arg0 + 0x48) == 1) return arg1;
        return -1;
    }
    if (func_001E3598(func_001E4280(), arg0 + 0x40) != 0) return -2;
    if (func_001C01E8(arg0, arg1, arg2) != 0) return -3;
    return arg1;
}
