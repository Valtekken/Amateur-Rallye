void func_00220AF8(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4) {
    f32 t[3];
    f32 d;

    t[1] = arg0[1] - arg1[1];
    t[0] = arg0[0] - arg1[0];
    t[2] = arg0[2] - arg1[2];
    d = arg2[0] * t[0] + arg2[1] * t[1] + arg2[2] * t[2];
    arg3[0] = arg2[0] * d;
    arg3[1] = arg2[1] * d;
    arg3[2] = arg2[2] * d;
    arg4[0] = arg3[0] - t[0];
    arg4[1] = arg3[1] - t[1];
    arg4[2] = arg3[2] - t[2];
}
