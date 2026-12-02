void func_003B7410(void *arg0, f32 *out, s32 arg2);

void func_003B7398(void *arg0, f32 *arg1, s32 arg2) {
    f32 tmp0;
    f32 tmp1;
    f32 tmp2;
    f32 v;
    func_003B7410(arg0, &tmp0, arg2);
    v = tmp0;
    func_003B7410(arg0, &tmp1, arg2);
    arg1[0] = v;
    v = tmp1;
    func_003B7410(arg0, &tmp2, arg2);
    arg1[1] = v;
    arg1[2] = tmp2;
}
