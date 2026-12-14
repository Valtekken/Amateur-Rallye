extern s32 func_001E38C8(s32, s32);

s32 func_0014EE30(void *arg0, s32 arg1) {
    if (arg1 < 0) {
        return -1;
    }
    if (func_001E38C8(func_001E4280(), *(s32 *)((u8 *)arg0 + 0x5C) + (arg1 * 4)) != 0) {
        return func_001E3650(func_001E4280(), *(s32 *)((u8 *)arg0 + 0x5C) + (arg1 * 4));
    }
    return -1;
}
