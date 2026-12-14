extern double func_002AC500(s64);
extern double func_002ABF88(double, double);
extern double func_002ABEC8(double, double);

double func_0040C758(s64 arg0)
{
    s64 s0 = arg0;
    double c = 65536.0;
    double res;
    double lo;

    res = func_002AC500((s64)((s32)(s0 >> 32)));
    res = func_002ABF88(res, c);
    res = func_002ABF88(res, c);

    s0 = (s64)(s32)(s0 & 0xFFFFFFFFULL);
    lo = func_002AC500(s0);
    if (s0 < 0) {
        lo = func_002ABEC8(lo, 4294967296.0);
    }
    return func_002ABEC8(res, lo);
}
