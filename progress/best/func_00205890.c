extern "C" f32 func_003F3E80(f32);
extern "C" f32 sqrtf(f32) __attribute__((alias("func_003F3E80")));
extern "C" f32 func_003F2F50(f32);
extern "C" f32 func_003F3140(f32);

void *func_00205890(void *arg0, const void *arg1) {
    f32 *dst = (f32 *)arg0;
    const f32 *src = (const f32 *)arg1;
    volatile f32 tmp[4];
    f32 len = __builtin_sqrtf(((src[1] * src[1]) + (src[2] * src[2])) + (src[3] * src[3]));
    f32 c = func_003F2F50(len);
    f32 s = func_003F3140(len);
    f32 scale = 1.0f;
    if (!(__builtin_fabsf(s) < 0.001f)) {
        scale = s / len;
    }
    tmp[0] = c;
    tmp[3] = scale * src[3];
    tmp[1] = scale * src[1];
    tmp[2] = scale * src[2];
    dst[0] = tmp[0];
    dst[3] = tmp[3];
    dst[1] = tmp[1];
    dst[2] = tmp[2];
    return arg0;
}
