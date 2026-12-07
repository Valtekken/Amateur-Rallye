s64 func_002AC500(s64);
s64 func_002ABF88(s64, s64);
s64 func_002ABEC8(s64, s64);

s64 func_0040C758(s64 arg0) {
    s64 s0 = arg0;
    s64 c = (s64)(0x81E0ULL << 47);
    s64 res;
    s64 lo;

    res = func_002AC500((s64)((s32)(s0 >> 32)));
    res = func_002ABF88(res, c);
    res = func_002ABF88(res, c);

    s0 = (s64)(s32)(s0 & 0xFFFFFFFFULL);
    lo = func_002AC500(s0);
    if (s0 < 0) {
        lo = func_002ABEC8(lo, (s64)(0x83E0ULL << 47));
    }
    return func_002ABEC8(res, lo);
}
