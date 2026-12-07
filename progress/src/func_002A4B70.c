extern float sqrtf(float) __attribute__((alias("func_003F3E80")));

void func_002A4B70(f32 *arg0, f32 *arg1) {
    f32 len2;
    f32 diff;
    f32 e2;
    f32 one;
    s32 v0;
    f32 s;

    len2 = arg0[0] * arg0[0] + arg0[1] * arg0[1] + arg0[2] * arg0[2] + arg0[3] * arg0[3];
    if (len2 <= 1.1920929e-7f) {
        arg1[0] = 0.0f;
        arg1[1] = 0.0f;
        arg1[2] = 0.0f;
        arg1[3] = 0.0f;
        return;
    }
    one = 1.0f;
    diff = len2 - one;
    e2 = 1.1920929e-6f;
    v0 = (-e2 <= diff && diff <= e2);
    if (!v0) {
        one = one / __builtin_sqrtf(len2);
    }
    s = one;
    arg1[0] = arg0[0] * s;
    arg1[1] = arg0[1] * s;
    arg1[2] = arg0[2] * s;
    arg1[3] = arg0[3] * s;
}
