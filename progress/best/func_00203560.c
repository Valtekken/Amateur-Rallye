extern f32 sqrtf(f32);
extern f32 fabsf(f32);

s32 func_00203560(s32 arg0, f32 *arg1, f32 *arg2) {
    s32 sp0 = arg0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    f32 *var_20 = arg2;
    f32 *var_2_2;
    f32 *var_4;
    f32 *var_4_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f21;
    f32 var_f22;
    f32 var_f23;
    f32 var_f25;
    f32 var_f3;
    s32 temp_2;
    s32 var_16;
    s32 var_17;
    s32 var_18 = 0;
    s32 var_21 = 0;
    s32 var_2;
    s32 var_5;
    f32 *temp_16;
    f32 *temp_3;
    f32 *var_19 = arg1;
    f32 *var_3;

    var_21 = 0;
    var_20 = arg2;
    var_19 = arg1;
    sp0 = arg0;
loop_1:
    sp8 = (var_21 < 2);
    var_18 = 0;
    spC = var_21 * 4;
loop_2:
    var_16 = var_21;
    if (sp8 != 0) {
        var_4 = (f32 *)((u8 *)arg2 + spC);
        var_3 = (f32 *)((u8 *)arg1 + spC);
loop_4:
        temp_f0 = fabsf(var_3[0]) + fabsf(var_3[1]);
        temp_f1 = fabsf(var_4[0]) + temp_f0;
        if (temp_f1 != temp_f0) {
            var_16 += 1;
            var_4 += 1;
            var_3 += 1;
            if (var_16 < 2) {
                goto loop_4;
            }
        }
    }
    if (var_16 != var_21) {
        var_f1 = 2.0f * var_20[0];
        temp_f21 = (var_19[1] - var_19[0]) / var_f1;
        var_f1 = sqrtf((temp_f21 * temp_f21) + 1.0f);
        if (temp_f21 < 0.0f) {
            var_f3 = temp_f21 - var_f1;
        } else {
            var_f3 = temp_f21 + var_f1;
        }
        temp_2 = var_16 * 4;
        var_f21 = (arg1[var_16]) - var_19[0] + (var_20[0] / var_f3);
        var_f23 = 1.0f;
        var_17 = var_16 - 1;
        var_18 = var_18 + 1;
        var_f25 = 0.0f;
        sp4 = var_18;
        var_f22 = 1.0f;
        if (var_17 >= var_21) {
            var_2 = var_17 * 4;
inner_loop:
            temp_16 = (f32 *)((u8 *)arg2 + var_2);
            temp_f1 = temp_16[0];
            temp_f20 = var_f23 * temp_f1;
            temp_f24 = var_f22 * temp_f1;
            if (fabsf(var_f21) <= fabsf(temp_f20)) {
                var_f22 = var_f21 / temp_f20;
                temp_f0_2 = var_f22 * var_f22;
                var_f1_2 = sqrtf(temp_f0_2 + 1.0f);
                var_f23 = 1.0f / var_f1_2;
                temp_16[1] = temp_f20 * var_f1_2;
                var_f22 = var_f22 * var_f23;
            } else {
                var_f23 = temp_f20 / var_f21;
                temp_f0_3 = var_f23 * var_f23;
                var_f1_3 = sqrtf(temp_f0_3 + 1.0f);
                var_f22 = 1.0f / var_f1_3;
                temp_16[1] = var_f21 * var_f1_3;
                var_f23 = var_f23 * var_f22;
            }
            temp_3 = (f32 *)((u8 *)arg1 + var_2);
            temp_f21_2 = temp_3[1] - var_f25;
            var_4_2 = (f32 *)(sp0 + var_2);
            var_2_2 = (f32 *)(sp0 + (var_17 + 1) * 4);
            var_5 = 2;
            temp_f1_2 = ((temp_3[0] - temp_f21_2) * var_f23) + (2.0f * temp_f24 * var_f22);
            var_f25 = var_f23 * temp_f1_2;
            var_f21 = (var_f22 * temp_f1_2) - temp_f24;
            temp_3[1] = temp_f21_2 + var_f25;
inner_loop2:
            temp_f20_2 = var_2_2[0];
            var_5 = var_5 - 1;
            var_2_2[0] = (var_f23 * var_4_2[0]) + (var_f22 * temp_f20_2);
            var_2_2 += 3;
            var_4_2[0] = (var_f22 * var_4_2[0]) - (var_f23 * temp_f20_2);
            var_4_2 += 3;
            if (var_5 >= 0) {
                goto inner_loop2;
            }
            var_17 = var_17 - 1;
            if (var_17 >= var_21) {
                var_2 = var_17 * 4;
                goto inner_loop;
            }
        }
        var_18 = sp4;
        var_19[0] = var_19[0] - var_f25;
        var_20[0] = var_f21;
        arg2[var_16] = 0.0f;
        if (var_18 < 0x20) {
            goto loop_2;
        }
    }
    var_21 += 1;
    if (var_18 == 0x20) {
        return 0;
    }
    var_19 += 1;
    var_20 += 1;
    if (var_21 >= 3) {
        return 1;
    }
    goto loop_1;
}
