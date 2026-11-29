s64 func_002ABEC8(s32, s64);
s32 func_002ABF20(s64, s64, s64, s64);
s32 func_002ABF88(s64, s64, s64);
s64 func_002AC230(s32, s32);
s32 func_002AC4B0();

s64 func_003F3F98(s64 arg0) {
    s32 temp_2;
    s32 temp_4;
    s32 temp_5;
    s32 temp_6;
    s32 var_10;
    s32 var_11;
    s32 var_18;
    s32 var_3;
    s32 var_4;
    s32 var_5;
    s32 var_6;
    s32 var_7;
    s32 var_6_2;
    s32 var_6_3;
    s32 var_8;
    s64 temp_16;
    s64 var_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_5_2;
    u32 var_17;
    u32 var_17_2;
    u32 var_2_2;
    u32 var_7_2;
    u32 var_7_3;
    u32 var_9;
    u32 var_9_2;

    var_6 = arg0 >> 0x20;
    var_7 = (s32)arg0;
    if ((var_6 & 0x7FF00000) == 0x7FF00000) {
        return func_002ABEC8(func_002ABF88(arg0, var_6, var_7), arg0);
    }
    var_5 = var_6 >> 0x14;
    if (var_6 <= 0) {
        var_2 = arg0;
        if (((var_6 & 0x7FFFFFFF) | var_7) != 0) {
            if (var_6 < 0) {
                temp_2 = func_002ABF20(arg0, arg0, var_6, var_7);
                return func_002AC230(temp_2, temp_2);
            }
            goto block_6;
        }
        return var_2;
    }
block_6:
    if (var_5 == 0) {
        if (var_6 == 0) {
            do {
                var_5 -= 0x15;
                var_6 |= (u32)var_7 >> 0xB;
                var_7 <<= 0x15;
            } while (var_6 == 0);
        }
        var_4 = 0;
        if (!(var_6 & 0x100000)) {
            var_3 = var_5 + 1;
            do {
                var_6 *= 2;
                var_4 += 1;
            } while (!(var_6 & 0x100000));
        } else {
            var_3 = var_5 + 1;
        }
        var_5 = var_3 - var_4;
        var_6 |= (u32)var_7 >> -var_4;
        var_7 <<= var_4;
    }
    temp_5 = var_5 - 0x3FF;
    var_6_2 = (var_6 & 0xFFFFF) | 0x100000;
    if (temp_5 & 1) {
        temp_2_2 = (u32)var_7 >> 0x1F;
        var_7 *= 2;
        var_6_2 += var_6_2 + temp_2_2;
    }
    var_7_2 = (u32)var_7 * 2;
    var_6_3 = var_6_2 + (var_6_2 + ((u32)var_7 >> 0x1F));
    var_11 = 0;
    var_10 = 0;
    var_17 = 0;
    var_18 = 0;
    var_9 = 0x200000;
    do {
        temp_4 = var_10 + var_9;
        if (var_6_3 >= temp_4) {
            var_6_3 -= temp_4;
            var_10 = temp_4 + var_9;
            var_18 += var_9;
        }
        var_9 = var_9 >> 1;
        temp_2_3 = (var_7_2 & 0x80000000) >> 0x1F;
        var_7_2 *= 2;
        var_6_3 += var_6_3 + temp_2_3;
    } while (var_9 != 0);
    var_9_2 = 0x80000000;
    do {
        temp_5_2 = var_11 + var_9_2;
        if (var_10 >= var_6_3) {
            var_2_2 = var_7_2 & 0x80000000;
            if (var_10 == var_6_3) {
                var_8 = var_7_2 < temp_5_2;
                if (var_8 == 0) {
                    goto block_29;
                }
            }
        } else {
            var_8 = var_7_2 < temp_5_2;
block_29:
            var_11 = temp_5_2 + var_9_2;
            temp_6 = var_6_3 - var_10;
            if ((temp_5_2 & 0x80000000) == 0x80000000) {
                var_10 = !(var_11 & 0x80000000) ? (var_10 + 1) : var_10;
            }
            var_7_2 -= temp_5_2;
            var_6_3 = temp_6 - var_8;
            var_17 += var_9_2;
            var_2_2 = var_7_2 & 0x80000000;
        }
        var_9_2 = var_9_2 >> 1;
        var_7_2 *= 2;
        var_6_3 += var_6_3 + (var_2_2 >> 0x1F);
    } while (var_9_2 != 0);
    var_7_3 = var_17 >> 1;
    if ((var_6_3 | var_7_2) != 0) {
        temp_16 = (s64)0xFFC0 << 0x2E;
        var_7_3 = var_17 >> 1;
        if (func_002AC4B0(temp_16, temp_16, var_6_3, var_7_3, var_8, var_9_2, var_10, var_11) >= 0) {
            if (var_17 == 0xFFFFFFFF) {
                var_17_2 = 0;
                var_18 += 1;
            } else if (func_002AC4B0(temp_16, temp_16) > 0) {
                var_18 = ((var_17 ^ 0xFFFFFFFE) == 0) ? (var_18 + 1) : var_18;
                var_17_2 = var_17 + 2;
            } else {
                var_17_2 = var_17 + (var_17 & 1);
            }
            var_7_3 = var_17_2 >> 1;
        }
    }
    var_2 = (((s64)((var_18 >> 1) + 0x3FE00000 + ((temp_5 >> 1) << 0x14))) << 0x20) | ((u64) ((s64) ((var_18 & 1) ? (var_7_3 | 0x80000000) : var_7_3) << 0x20) >> 0x20);
    return var_2;
}
