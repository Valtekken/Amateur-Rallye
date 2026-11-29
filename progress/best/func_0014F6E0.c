extern s32 func_0014EE30(void *, s32);
extern void func_0014EEA0(void *, s32, s32, f32);
extern f32 func_0014F630(void *, s32);
extern f32 func_0014F688(void *, s32);
extern void func_0014FA50(void *, s32, s32, s32, f32);
extern s32 func_001918C0(s32);
extern s32 func_00193B60(void);
extern s32 func_001E3598(s32, s32);
extern s32 func_001E4280(void);

void func_0014F6E0(void *arg0, void *arg1) {
    s32 temp_3;
    void **var_5;
    s32 var_6;
    void *temp_2;
    void *temp_4;
    s32 temp_2_2;
    s32 var_19;
    s32 *temp_5;
    s32 temp_20;
    s32 temp_16;
    s32 temp_16_2;
    void *temp_17;
    s32 *temp_5_2;
    s32 temp_19v;
    s32 temp_17_2;
    s32 temp_17_3;
    void *temp_16_3;
    s8 temp_2_3;
    s32 tf1;
    f32 f0;
    f32 f0b;

    temp_3 = *(s32 *)((u8 *)*(void **)((u8 *)arg1 + 0x4C) + 0x78) & 1;
    if (temp_3 != *(u32 *)((u8 *)arg0 + 0x84)) {
        *(u32 *)((u8 *)arg0 + 0x84) = temp_3;
        var_5 = (void **)((u8 *)arg0 + 0x0C);
        var_6 = 2;
        do {
            temp_2 = *var_5;
            var_6 -= 1;
            if (temp_2 != NULL) {
                temp_4 = *(void **)((u8 *)temp_2 + 0x4C);
                if (temp_4 != NULL) {
                    *(s64 *)((u8 *)temp_4 + 0x78) = (s64)((( *(s64 *)((u8 *)temp_4 + 0x78)) & ~1LL) | (*(u32 *)((u8 *)arg0 + 0x84) & 1));
                }
            }
            var_5 += 1;
        } while (var_6 >= 0);
    }
    if (*(s32 *)((u8 *)arg0 + 0x80) == 0) {
        if (func_001E3598(func_001E4280(), *(s32 *)((u8 *)arg0 + 0x68) + *(s32 *)((u8 *)arg0 + 0x28) * 4) != 0) {
            *(s32 *)((u8 *)arg0 + 0x80) = 1;
            func_0014EEA0(arg0, 0, -2, 0.0f);
            func_0014EEA0(arg0, 2, -2, 0.0f);
        }
        if (*(s32 *)((u8 *)arg0 + 0x80) == 0) {
            var_19 = 0;
            temp_2_2 = func_001918C0(func_00193B60());
            if (temp_2_2 > 0) {
loop12:
                if (var_19 != *(s32 *)((u8 *)arg0 + 0x28)) {
                    f0 = func_0014F630(arg0, var_19);
                    f0 = f0 * 500.0f;
                    temp_5 = (s32 *)((u8 *)*(void **)((u8 *)arg0 + 0x38) + var_19 * 4);
                    temp_20 = *temp_5;
                    tf1 = (s32)f0;
                    if (temp_20 < tf1) {
                        temp_16 = (tf1 <= -1) ? 0 : tf1;
                        temp_16_2 = (temp_16 >= 0x1F4) ? 0x1F3 : temp_16;
                        *temp_5 = temp_16_2;
                        temp_17 = (void *)((u8 *)*(void **)((u8 *)arg0 + 0x2C) + temp_16_2 * 8);
                        if (*(s8 *)((u8 *)temp_17 + 0x04) == *(s32 *)((u8 *)arg0 + 0x28)) {
                            f0b = func_0014F688(arg0, var_19);
                            f0b = f0b + *(f32 *)((u8 *)temp_17 + 0x00);
                            func_0014EEA0(arg0, 2, var_19, f0b);
                            if (*(s32 *)((u8 *)arg0 + 0x74) == var_19) {
                                func_0014EEA0(arg0, 0, -2, 0.0f);
                            }
                        }
                        func_0014FA50(arg0, temp_20, temp_16_2, var_19, func_0014F688(arg0, var_19));
                    }
                }
                var_19 += 1;
                if (var_19 < temp_2_2) goto loop12;
            }
            f0 = func_0014F630(arg0, *(s32 *)((u8 *)arg0 + 0x28));
            f0 = f0 * 500.0f;
            temp_5_2 = (s32 *)((u8 *)*(void **)((u8 *)arg0 + 0x38) + *(s32 *)((u8 *)arg0 + 0x28) * 4);
            temp_19v = *temp_5_2;
            tf1 = (s32)f0;
            if (temp_19v < tf1) {
                temp_17_2 = (tf1 <= -1) ? 0 : tf1;
                temp_17_3 = (temp_17_2 >= 0x1F4) ? 0x1F3 : temp_17_2;
                *temp_5_2 = temp_17_3;
                temp_16_3 = (void *)((u8 *)*(void **)((u8 *)arg0 + 0x2C) + temp_17_3 * 8);
                temp_2_3 = *(s8 *)((u8 *)temp_16_3 + 0x04);
                if (temp_2_3 >= 0) {
                    f0b = func_0014F688(arg0, *(s32 *)((u8 *)arg0 + 0x28));
                    f0b = f0b - *(f32 *)((u8 *)temp_16_3 + 0x00);
                    func_0014EEA0(arg0, 0, temp_2_3, f0b);
                    if (*(s32 *)((u8 *)arg0 + 0x7C) == temp_2_3) {
                        func_0014EEA0(arg0, 2, -2, 0.0f);
                    }
                    if (func_0014EE30(arg0, *(s32 *)((u8 *)arg0 + 0x28)) == temp_2_2) {
                        func_0014EEA0(arg0, 2, -2, 0.0f);
                    }
                } else if (temp_2_3 == -1) {
                    func_0014EEA0(arg0, 0, -2, 0.0f);
                }
                func_0014FA50(arg0, temp_19v, temp_17_3, *(s32 *)((u8 *)arg0 + 0x28), -func_0014F688(arg0, *(s32 *)((u8 *)arg0 + 0x28)));
                func_0014EEA0(arg0, 1, *(s32 *)((u8 *)arg0 + 0x28), 0.0f);
            }
        }
    }
}
