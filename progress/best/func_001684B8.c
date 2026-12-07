extern void func_001683A8(void *out, void *arg1);
extern f32 func_003F3E80(f32);
extern f32 sqrtf(f32) __attribute__((alias("func_003F3E80")));

f32 func_001684B8(void *arg0) {
    f32 v[3];
    f32 len_sq;
    f32 mag;

    func_001683A8(v, arg0);
    len_sq = (v[0] * v[0]) + (v[1] * v[1]) + (v[2] * v[2]);
    mag = __builtin_sqrtf(len_sq);
    if (mag == mag) return mag;
    return func_003F3E80(len_sq);
}
