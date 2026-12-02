s64 func_0040C4D0(void);
s64 func_0040C758(s64);
s32 func_002ABF20(s32, s64);
s32 func_002AC4B0(s32, s64);

s64 func_002B9C30(s32 arg0) {
    s64 temp = func_0040C4D0();
    s64 val = func_0040C758(temp);
    s32 result = func_002ABF20(arg0, val);
    s64 scale = (s64)(u32)0xFF80u << 46;
    s32 res = func_002AC4B0(result, scale);
    s32 neg = res < 0;
    s64 r = temp;
    if (!neg)
        r = temp + 1;
    return r;
}
