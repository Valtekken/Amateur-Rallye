extern double func_002AC500(s64);
extern double func_002ABF88(double, double);
extern double func_002ABEC8(double, double);
extern double func_002AC758(double);

double func_0040C7F0(s64 arg0)
{
    s64 s = arg0;
    double res;
    double lo;
    s64 t;
    double c;

    if ((u64)(s + (s64)(~0ULL >> 11)) > (u64)((~0ULL << 11) >> 10) && ((s32)s & 0x7FF))
        s |= 0x800;
    c = 65536.0;
    res = func_002AC500((s64)((s32)(s >> 32)));
    res = func_002ABF88(res, c);
    res = func_002ABF88(res, c);
    t = (s64)(s32)(s & 0xFFFFFFFFULL);
    lo = func_002AC500(t);
    if (t < 0) {
        lo = func_002ABEC8(lo, 4294967296.0);
    }
    return func_002AC758(func_002ABEC8(res, lo));
}
