typedef union { f32 f; s32 i; } FI;
extern f32 func_003F3038(void);
extern f32 func_003F5F40(f32);

static inline f32 pnum(f32 z) {
    return z * (z * (z * (z * (z * (z * 0.00003479331f + 0.000791535f) - 0.040055536f) + 0.20121253f) - 0.32556581f) + 0.16666667f);
}
static inline f32 pden(f32 z) {
    return ((z * ((z * ((z * ((z * 0.077038154f) - 0.688284f)) + 2.0209458f)) - 2.403395f)) + 1.0f);
}

f32 func_003F46D0(f32 x) {
    FI xx;
    s32 ax;
    f32 v, z, v20, v21, v22, f7, t, e;
    FI ff;

    xx.f = x;
    ax = xx.i & 0x7FFFFFFF;
    if (ax == 0x3F800000) {
        v = x * 1.5707963f + x * 7.5497894e-8f;
        return v;
    }
    if (ax > 0x3F800000) {
        t = x - x;
        return t / t;
    }
    if (ax <= 0x3EFFFFFF) {
        if (ax > 0x31FFFFFF) {
            z = x * x;
            v = x + x * (pnum(z) / pden(z));
        } else if ((x + 1e30f) > 1.0f) {
            v = x;
        } else {
            z = x * x;
            v = x + x * (pnum(z) / pden(z));
        }
    } else {
        t = (1.0f - func_003F3038()) * 0.5f;
        v22 = pden(t);
        v21 = t * pnum(t);
        f7 = func_003F5F40(t);
        if (ax > 0x3F799999) {
            v20 = 1.5707963f - (2.0f * (f7 + f7 * (v21 / v22)) - 7.5497894e-8f);
        } else {
            ff.f = f7;
            t = (f32)(ff.i & 0xFFFFF000);
            e = t;
            v20 = 0.7853982f - ((2.0f * f7 * (v21 / v22)) - (7.5497894e-8f - (2.0f * ((ff.f - e * e) / (f7 + e)))) - (0.7853982f - 2.0f * e));
        }
        v = v20;
        if (xx.i <= 0) v = -v20;
    }
    return v;
}
