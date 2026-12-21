extern double func_002AD350(void);
extern s32 func_002AC4B0(double, double);
extern double func_002ABF88(double, double);
extern u32 func_002AC650(double);
extern double func_0040C758(s64);
extern double func_002ABEC8(double, double);
extern double func_002ABF20(double, double);

s64 func_0040C660(void)
{
    double t = func_002AD350();
    s64 sv;
    double r;
    double z;
    if (func_002AC4B0(t, 0.0) < 0) {
        return 0;
    }
    sv = ((s64)func_002AC650(func_002ABF88(t, 1.0 / 4294967296.0))) << 32;
    if (sv >= 0) {
        r = func_0040C758(sv);
    } else {
        u64 y = (sv & 1) | ((u64)sv >> 1);
        r = func_0040C758(y);
        r = func_002ABEC8(r, r);
    }
    t = func_002ABF20(t, r);
    z = 0.0;
    if (func_002AC4B0(t, z) < 0) {
        sv -= (s64)(u32)func_002AC650(func_002ABF20(z, t));
    } else {
        sv += (s64)(u32)func_002AC650(t);
    }
    return sv;
}
