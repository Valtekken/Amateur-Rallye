extern f32 D_004265E4;
extern f32 sqrtf(f32);

s32 func_002330E8(f32 *arg0, f32 *arg1) {
    f32 v[3];
    f32 d;
    v[0] = arg0[0] - arg1[0];
    v[1] = arg0[1] - arg1[1];
    v[2] = arg0[2] - arg1[2];
    d = sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
    if (d < D_004265E4) {
        return 1;
    }
    return 0;
}
