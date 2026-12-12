f32 func_00171108(void *arg0, void *arg1, void *arg2) {
    f32 f0 = *(f32 *)((char *)arg2 + 0x128);
    f32 f1 = *(f32 *)((char *)arg1 + 0x128);
    f32 f2 = f1 + f0;
    f32 f5 = 0.0f;
    f32 f6;
    f32 f3, f4;
    void *v0, *v1;
    f32 sum, div1, div2;
    s32 chk = *(s32 *)((char *)arg1 + 0x1C);

    if (chk != 0) {
        f6 = *(f32 *)((char *)arg0 + 0x20);
        v0 = *(void **)((char *)arg1 + 0x18);
        v1 = *(void **)((char *)v0 + 0x10);
        f1 = *(f32 *)((char *)v1 + 0x448);
        f0 = *(f32 *)((char *)v1 + 0x5D8);
    } else {
        v0 = *(void **)((char *)arg1 + 0x18);
        v1 = *(void **)((char *)v0 + 0x10);
        f1 = *(f32 *)((char *)v1 + 0x128);
        f0 = *(f32 *)((char *)v1 + 0x2B8);
    }

    sum = f0 + f1;
    div1 = sum / f2;
    div2 = f2 / sum;

    if (div1 < div2) { f4 = div1; f4 = div2; }

    if (f6 < f4) {
        int sgn = (f2 > 0.0f) ? 1 : -1;
        if (sgn > 0) {
            if (sum < f2) { f3 = sum; f3 = f2; }
            if (sum < f2) { f0 = f2; f0 = sum; }
            f0 = f6 * f0;
            if (f2 < sum) { f5 = f3 - f0; f5 = -f5; }
        } else {
            if (sum < f2) { f3 = f2; f3 = sum; }
            if (sum < f2) { f0 = sum; f0 = f2; }
            f0 = f6 * f0;
            if (f2 < sum) { f5 = f3 - f0; f5 = -f5; }
        }
    }

    return f5 * 0.5f;
}
