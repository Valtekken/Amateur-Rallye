extern s32 func_0027E698(void *, f32);

void func_002A8248(void *arg0, f32 fparg0) {
    f32 var_f0;

    if (fparg0 < -1.0f) {
        var_f0 = -1.0f;
        *(f32 *)((char *)arg0 + 0x38) = var_f0;
    } else if (fparg0 > 1.0f) {
        var_f0 = 1.0f;
        *(f32 *)((char *)arg0 + 0x38) = var_f0;
    } else {
        *(f32 *)((char *)arg0 + 0x38) = fparg0;
    }
    func_0027E698((char *)arg0 + 0xA4, *(f32 *)((char *)arg0 + 0x38));
}
