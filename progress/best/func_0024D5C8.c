extern void func_001CF448(f32 *vec);

f32 *func_0024D5C8(f32 *arg0, f32 *arg1, f32 *arg2) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 *saved_arg0 = arg0;

    temp_f4 = arg1[4];
    temp_f3 = arg2[3];
    temp_f1 = arg2[2];
    temp_f2 = arg1[2];
    temp_f0 = arg1[3];
    temp_f5 = arg2[4];

    sp8 = (temp_f2 * temp_f3) - (temp_f0 * temp_f1);
    sp4 = (temp_f4 * temp_f1) - (temp_f2 * temp_f5);
    sp0 = (temp_f0 * temp_f5) - (temp_f4 * temp_f3);

    f32 stack_vec[3];
    stack_vec[0] = sp0;
    stack_vec[1] = sp4;
    stack_vec[2] = sp8;

    func_001CF448(stack_vec);

    saved_arg0[0] = stack_vec[0];
    saved_arg0[1] = stack_vec[1];
    saved_arg0[2] = stack_vec[2];

    return saved_arg0;
}
