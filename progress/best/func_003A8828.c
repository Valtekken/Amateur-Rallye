f32 *func_003A8828(register f32 *arg0, register f32 *arg1) {
    register f32 *v1 = arg1;
    f32 inv;
    inv = 1.0f / v1[0];
    arg0[0] = arg0[0] * inv;
    arg0[1] = arg0[1] * inv;
    arg0[2] = arg0[2] * inv;
    return arg0;
}
