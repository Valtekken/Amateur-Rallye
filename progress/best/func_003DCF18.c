#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_003DB9C0(void *, void *, s32, s32, u32, u32, void *, u32 *);

u32 func_003DCF18(void *arg0, void *arg1, s32 arg2, u32 arg5) {
    s32 temp_3, temp_3_2, temp_5, temp_5_3;
    s32 *temp_19, *temp_8, *var_8_2;
    s32 temp_16, var_12, var_12_2, var_16, var_6, var_7;
    u32 *temp_22, *var_11, *var_11_2, *var_8;
    u32 temp_13, temp_2, temp_2_2, temp_4, temp_4_2, temp_5_2, temp_6, temp_9, temp_lo, var_18, var_2, var_3, var_3_2, var_9;
    void *temp_17, *var_10, *var_10_2;

    var_6 = arg2;
    var_9 = arg5;
    temp_16 = M2C_FIELD(arg1, s32 *, 0x10);
    var_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x10) >= temp_16) {
        var_16 = temp_16 - 1;
        var_11 = arg1 + 0x14;
        var_7 = var_16 * 4;
        temp_17 = arg0 + 0x14;
        temp_19 = var_11 + var_16;
        var_8 = temp_17 + var_7;
        temp_13 = *var_8;
        var_10 = temp_17;
        temp_lo = temp_13 / (u32) (*temp_19 + 1);
        var_18 = temp_lo;
        temp_22 = var_11;
        if (var_18 != 0) {
            var_12 = 0;
            var_3 = 0;
            do {
                temp_4 = *var_11;
                temp_6 = M2C_FIELD(var_10, u32 *, 0);
                var_11++;
                var_7 = (u32) temp_19 < (u32) var_11;
                temp_2 = ((temp_4 & 0xFFFF) * var_18) + var_3;
                var_9 = ((temp_4 >> 0x10) * var_18) + (temp_2 >> 0x10);
                temp_3 = ((temp_6 & 0xFFFF) - (temp_2 & 0xFFFF)) + var_12;
                var_6 = (temp_6 >> 0x10) - (var_9 & 0xFFFF);
                temp_5 = var_6 + (temp_3 >> 0x10);
                M2C_FIELD(var_10, s16 *, 0) = temp_3;
                M2C_FIELD(var_10, s16 *, 2) = temp_5;
                var_3 = var_9 >> 0x10;
                var_12 = temp_5 >> 0x10;
                var_10 += 4;
            } while (var_7 == 0);
            if (temp_13 == 0) {
                var_8--;
loop_7:
                if ((u32) temp_17 < (u32) var_8) {
                    var_8--;
                    if (*var_8 == 0) {
                        var_16 -= 1;
                        goto loop_7;
                    }
                }
                M2C_FIELD(arg0, s32 *, 0x10) = var_16;
            }
        }
        var_11_2 = temp_22;
        if (func_003DB9C0(arg0, arg1, var_6, var_7, (u32) var_8, var_9, var_10, var_11) >= 0) {
            var_18 = temp_lo + 1;
            var_12_2 = 0;
            var_3_2 = 0;
            var_10_2 = temp_17;
            do {
                temp_4_2 = *var_11_2;
                temp_5_2 = M2C_FIELD(var_10_2, u32 *, 0);
                var_11_2++;
                temp_2_2 = (temp_4_2 & 0xFFFF) + var_3_2;
                temp_9 = (temp_4_2 >> 0x10) + (temp_2_2 >> 0x10);
                temp_3_2 = ((temp_5_2 & 0xFFFF) - (temp_2_2 & 0xFFFF)) + var_12_2;
                temp_5_3 = ((temp_5_2 >> 0x10) - (temp_9 & 0xFFFF)) + (temp_3_2 >> 0x10);
                M2C_FIELD(var_10_2, s16 *, 0) = temp_3_2;
                M2C_FIELD(var_10_2, s16 *, 2) = temp_5_3;
                var_3_2 = temp_9 >> 0x10;
                var_12_2 = temp_5_3 >> 0x10;
                var_10_2 += 4;
            } while ((u32) temp_19 >= (u32) var_11_2);
            temp_8 = temp_17 + (var_16 * 4);
            var_2 = var_18;
            if (*temp_8 == 0) {
                var_8_2 = temp_8 - 4;
loop_19:
                if (((u32) temp_17 < (u32) var_8_2) && (*var_8_2 == 0)) {
                    var_8_2--;
                    var_16 -= 1;
                    goto loop_19;
                }
                M2C_FIELD(arg0, s32 *, 0x10) = var_16;
                goto block_22;
            }
        } else {
block_22:
            var_2 = var_18;
        }
    }
    return var_2;
}
