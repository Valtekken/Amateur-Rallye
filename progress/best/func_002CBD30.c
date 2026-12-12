void func_002CBD30(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    void *p4;
    f32 f6;
    f32 f0;
    f32 f4;
    f32 var_f7;
    f32 f2;
    f32 var_f1;
    f32 temp_f3;
    f32 var_f0;
    f32 t;

    p4 = *(void **)((u8 *)arg0 + 4);
    f6 = *(f32 *)((u8 *)arg0 + 0x34);
    f0 = *(f32 *)((u8 *)p4 + 0xA4);
    f4 = *(f32 *)((u8 *)arg0 + 0x30);
    if (f4 < f0) {
        var_f7 = f0;
    } else {
        var_f7 = f4;
    }

    f2 = ((*(f32 *)((u8 *)arg0 + 0x24) * (__builtin_fabsf(var_f7) - f4)) / f6)
       + ((*(f32 *)((u8 *)arg0 + 0x28) * __builtin_fabsf(*(f32 *)((u8 *)arg0 + 0xD4))) / *(f32 *)((u8 *)arg0 + 0x38));

    if (*(f32 *)((u8 *)arg0 + 0x2C) < f2) {
        var_f1 = *(f32 *)((u8 *)arg0 + 0x2C);
    } else {
        var_f1 = f2;
    }

    temp_f3 = *(f32 *)((u8 *)arg0 + 0xD0);
    fparg2 = fparg2 * (var_f1 + 1.0f);
    fparg1 = fparg1 * (1.0f - var_f1);

    if (temp_f3 < fparg0) {
        if (temp_f3 < 0.0f) {
            var_f0 = fparg2 * *(f32 *)((u8 *)arg0 + 0xE8);
        } else {
            var_f0 = fparg1 * *(f32 *)((u8 *)arg0 + 0xE8);
        }
        *(volatile f32 *)((u8 *)arg0 + 0xD0) = temp_f3 + var_f0;
        if (fparg0 < *(volatile f32 *)((u8 *)arg0 + 0xD0)) {
            *(volatile f32 *)((u8 *)arg0 + 0xD0) = fparg0;
        }
    } else {
        if (0.0f < temp_f3) {
            var_f0 = fparg2 * *(f32 *)((u8 *)arg0 + 0xE8);
        } else {
            var_f0 = fparg1 * *(f32 *)((u8 *)arg0 + 0xE8);
        }
        *(volatile f32 *)((u8 *)arg0 + 0xD0) = temp_f3 - var_f0;
        if (*(volatile f32 *)((u8 *)arg0 + 0xD0) < fparg0) {
            *(volatile f32 *)((u8 *)arg0 + 0xD0) = fparg0;
        }
    }

    t = *(f32 *)((u8 *)arg0 + 0x34);
    *(f32 *)((u8 *)arg0 + 0xD4) = *(f32 *)((u8 *)arg0 + 0xD0) * (*(f32 *)((u8 *)arg0 + 0x38) * (t / ((*(f32 *)((u8 *)arg0 + 0x3C) * (var_f7 - *(f32 *)((u8 *)arg0 + 0x30))) + t)));
}
