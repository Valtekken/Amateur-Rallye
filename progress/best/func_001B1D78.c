extern f32 func_003F3E80(f32);

void func_001B1D78(void *arg0, void *arg1, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f1;
    void *temp_17;

    temp_17 = (char *)arg0 + 0xC;
    *(f32 *)((char *)arg0 + 0xC) = *(f32 *)arg1 - *(f32 *)arg0;
    temp_f2 = *(f32 *)((char *)arg1 + 4) - *(f32 *)((char *)arg0 + 4);
    *(f32 *)((char *)temp_17 + 4) = temp_f2;
    temp_f1 = *(f32 *)((char *)arg1 + 8) - *(f32 *)((char *)arg0 + 8);
    *(f32 *)((char *)temp_17 + 8) = temp_f1;
    var_f1 = temp_f1 * temp_f1;
    temp_f0 = *(f32 *)((char *)arg0 + 0xC);
    temp_f12 = (temp_f0 * temp_f0) + (temp_f2 * temp_f2) + var_f1;
    if (temp_f12 <= 1.1920929e-7f) {
        *(f32 *)((char *)arg0 + 0xC) = 0.0f;
        *(f32 *)((char *)temp_17 + 4) = 0.0f;
        *(f32 *)((char *)temp_17 + 8) = 0.0f;
    } else {
        if (var_f1 != var_f1) {
            var_f1 = func_003F3E80(temp_f12);
        }
        temp_f2_2 = 1.0f / var_f1;
        *(f32 *)((char *)arg0 + 0xC) = *(f32 *)((char *)arg0 + 0xC) * temp_f2_2;
        *(f32 *)((char *)temp_17 + 4) = *(f32 *)((char *)temp_17 + 4) * temp_f2_2;
        *(f32 *)((char *)temp_17 + 8) = *(f32 *)((char *)temp_17 + 8) * temp_f2_2;
    }
    *(f32 *)((char *)arg0 + 0x18) = fparg0;
}
