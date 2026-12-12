extern f32 fabsf(f32);

void func_00170EB0(void *a0, void *arg1, void *arg2, f32 *arg3, f32 *arg4, f32 fparg0, f32 fparg1) {
    f32 temp_f0; f32 temp_f0_2; f32 temp_f0_3; f32 temp_f22; f32 temp_f3; f32 temp_f3_2; f32 temp_f3_3; f32 var_f1; f32 var_f2;

    (void)a0;

    temp_f22 = ((f32 (*)(void *))*(void **)((u8 *)*(void **)arg1 + 0x14))(
        (u8 *)arg1 + *(s16 *)((u8 *)*(void **)arg1 + 0x10));
    temp_f0 = ((f32 (*)(void *))*(void **)((u8 *)*(void **)arg2 + 0x14))(
        (u8 *)arg2 + *(s16 *)((u8 *)*(void **)arg2 + 0x10));

    temp_f3 = temp_f22 + temp_f0;
    if (fabsf(temp_f3) < 100.0f) {
        var_f2 = fparg0 * 0.5f; var_f1 = var_f2;
    } else {
        var_f2 = (temp_f22 * fparg0) / temp_f3;
        var_f1 = (temp_f0 * fparg0) / temp_f3;
        temp_f0_2 = fabsf(var_f2); temp_f3_2 = fabsf(var_f1);
        if ((temp_f0_2 < temp_f3_2) && ((fparg1 * temp_f0_2) < temp_f3_2)) {
            var_f2 = fparg0 / (fparg1 + 1.0f); var_f1 = fparg0 - var_f2;
        }
        temp_f3_3 = fabsf(var_f2); temp_f0_3 = fabsf(var_f1);
        if ((temp_f0_3 < temp_f3_3) && ((fparg1 * temp_f0_3) < temp_f3_3)) {
            var_f1 = fparg0 / (fparg1 + 1.0f); var_f2 = fparg0 - var_f1;
        }
    }
    *arg4 = var_f1; *arg3 = var_f2;
}
