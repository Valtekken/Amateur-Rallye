extern void func_001CF448(f32 *, s32, s32);
extern f32 D_004264A0;

s32 func_002509C8(void *arg0, s32 arg1, s32 arg2) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    s32 var_2;
    s32 var_5;
    s32 var_6;
    void *temp_16;
    void *temp_18;
    void *temp_21;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *var_17;
    void *var_20;
    void *var_3;

    var_5 = arg1;
    var_6 = arg2;
    temp_2 = *(void **)arg0;
    var_17 = *(void **)temp_2;
    var_20 = *(void **)((char *)*(void **)((char *)temp_2 + 4) + 8);
    if (var_17 != temp_2) {
        temp_21 = (char *)arg0 + 8;
loop_2:
        temp_18 = *(void **)((char *)var_17 + 8);
        temp_16 = *(void **)((char *)var_20 + 0xC);
        temp_2_2 = *(void **)((char *)temp_18 + 0xC);
        temp_f2 = *(f32 *)((char *)temp_16 + 0) - *(f32 *)((char *)temp_2_2 + 0);
        temp_f1 = *(f32 *)((char *)temp_16 + 4) - *(f32 *)((char *)temp_2_2 + 4);
        temp_f5 = *(f32 *)((char *)arg0 + 8);
        temp_f0 = *(f32 *)((char *)temp_16 + 8) - *(f32 *)((char *)temp_2_2 + 8);
        temp_f3 = *(f32 *)((char *)temp_21 + 8);
        temp_f4 = *(f32 *)((char *)temp_21 + 4);
        sp24 = (temp_f0 * temp_f5) - (temp_f2 * temp_f3);
        sp28 = (temp_f2 * temp_f4) - (temp_f1 * temp_f5);
        sp20 = (temp_f1 * temp_f3) - (temp_f0 * temp_f4);
        func_001CF448(&sp20, var_5, var_6);
        var_6 = 0;
        var_5 = 0;
        temp_2_3 = *(void **)arg0;
        var_3 = *(void **)temp_2_3;
        if (var_3 != temp_2_3) {
loop_4:
            temp_2_4 = *(void **)((char *)var_3 + 8);
            if ((temp_2_4 != var_20) && (temp_2_4 != temp_18)) {
                temp_2_5 = *(void **)((char *)temp_2_4 + 0xC);
                temp_f0_2 = (sp20 * *(f32 *)((char *)temp_2_5 + 0)) + (sp24 * *(f32 *)((char *)temp_2_5 + 4)) + (sp28 * *(f32 *)((char *)temp_2_5 + 8)) + -((sp20 * *(f32 *)((char *)temp_16 + 0)) + (sp24 * *(f32 *)((char *)temp_16 + 4)) + (sp28 * *(f32 *)((char *)temp_16 + 8)));
                if (temp_f0_2 < -D_004264A0) {
                    var_5 += 1;
                } else if (D_004264A0 < temp_f0_2) {
                    var_6 += 1;
                }
                if ((var_6 == 0) || (var_2 = 0, (var_5 == 0))) {
                    goto block_12;
                }
            } else {
block_12:
                var_3 = *(void **)var_3;
                if (var_3 == temp_2_3) {
                    goto block_13;
                }
                goto loop_4;
            }
        } else {
block_13:
            var_17 = *(void **)var_17;
            var_20 = temp_18;
            if (var_17 == *(void **)arg0) {
                goto block_14;
            }
            goto loop_2;
        }
    } else {
block_14:
        var_2 = 1;
    }
    return var_2;
}
