extern s64 func_002AC500(s64);
extern s64 func_002ABF88(s64, s64);
extern s64 func_002ABEC8(s64, s64);
extern s64 func_002AC758(s64);

s64 func_0040C7F0(s64 arg0)
{
    s64 a = arg0;
    s64 c = (s64)(0x81E0ULL << 47);
    s64 res;
    s64 lo;
    s64 lo_arg;

    if ((u64)(a + (s64)(~0ULL >> 11)) > (u64)((~0ULL << 11) >> 10) && ((s32)a & 0x7FF)) {
        a |= 0x800;
    }
    res = func_002AC500((s64)((s32)(a >> 32)));
    res = func_002ABF88(res, c);
    res = func_002ABF88(res, c);
    lo_arg = (s64)(s32)(a & 0xFFFFFFFFULL);
    lo = func_002AC500(lo_arg);
    if (lo_arg < 0) {
        lo = func_002ABEC8(lo, (s64)(0x83E0ULL << 47));
    }
    return func_002AC758(func_002ABEC8(res, lo));
}
