s64 func_0040C4D0(s32);
s64 func_0040C758(s64);
s32 func_002ABF20(s32, s64);
s32 func_002AC4B0(s32, s64);

s64 func_002B9C30(s32 arg0) {
    s64 temp = func_0040C4D0(arg0);
    s32 result = func_002ABF20(arg0, func_0040C758(temp));
    s32 res = func_002AC4B0(result, (s64)(u32)0xFF80u << 46);

    return res < 0 ? temp : temp + 1;
}
