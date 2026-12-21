extern s32 D_00489D80;
extern s32 func_003E50C8(s32, s32, s32);
extern s32 func_003E1708(s32, s32 *);
extern s32 func_003E4C50(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 func_003E4DF0(s32, s32, s32, s32, s32, s32, s32);
extern s32 func_003E4F40(s32, s32, s32, s32, s32);
extern s32 func_003E4F70(s32);
extern s32 func_003E5348(s32, s32);
extern s32 func_003E6C10(s32, s32);
extern s32 func_003E5438(s32 *a0, s32 a1);

s32 func_003E4720(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 arg6) {
    s32 temp_2, temp_6, temp_5, temp_7, temp_7_2, temp_4, var_23, var_2_2, var_2, var_2_local;
    s32 var_19, var_20, var_2_3, struct_base, temp_6_2;
    s32 arg4_val, arg5_val, arg3_val, arg6_val;
    s32 *struct_ptr;
    
    arg4_val = arg4[0];
    arg5_val = arg5[0];
    arg3_val = arg3[0];
    arg6_val = arg6;
    
    temp_2 = func_003E50C8(arg0[0], 1, 0x10002010);
    arg1[0] = temp_2;
    if (temp_2 == 0) {
        func_003E1708(arg0[0], &D_00489D80);
        arg0[0x30] = 1;
        return 0;
    }
    if (temp_2 & 0xC) {
        if (arg0[0x46] == 3 && arg0[0x4C] != 0) {
            arg2[0] = 2;
        } else {
            arg2[0] = func_003E5438(arg0, 2);
        }
    } else if ((temp_2 & 1) && arg0[0x4F] != 0) {
        arg2[0] = ((arg0[0x46] ^ 3) == 0) ? 2 : 1;
    }
    temp_6 = arg0[0x46];
    temp_5 = arg2[0];
    if (temp_6 == 3) {
        var_19 = ((arg2[0] ^ 1) == 0) ? 2 : 1;
        var_20 = arg2[0] == 2;
    } else {
        var_20 = 0;
        var_19 = ((arg2[0] ^ 2) == 0) ? 2 : 1;
    }
    var_23 = 0;
    if (var_20 == 0) {
        var_23 = temp_6 == 3;
    }
    var_2_2 = 0;
    if (temp_6 == 3) {
        var_2_2 = 0;
        if (arg0[0x4C] == 0) {
            if (arg1[0] & 3) {
                var_2_2 = func_003E5438(arg0, 1);
            } else {
                var_2_2 = 0;
            }
        }
    }
    arg3[0] = var_2_2;
    if (arg1[0] & 0x10) {
        arg0[0x56] = func_003E5438(arg0, 5);
    }
    if (arg1[0] & 8 || (arg1[0] & 1 && arg0[0x4F] != 0)) {
        if (arg0[0x82] != 0) {
            func_003E4C50(arg0[0], arg4_val, arg6_val, arg5_val, 0, var_19, var_20, arg0[0x147] - 1, arg0[0x14B] - 1, var_23);
        } else {
            temp_7 = arg0[0x51] - 1;
            func_003E4DF0(arg0[0], (s32)(arg4 + 8), arg6_val, temp_7, temp_7, 0, 0);
        }
    }
    var_2 = 0;
    if (arg0[0x45] == 0) {
        if (arg1[0] & 4) {
            if (arg0[0x82] != 0) {
                func_003E4C50(arg0[0], arg4_val, arg6_val, arg5_val, 1, var_19, var_20, arg0[0x147] - 1, arg0[0x170] - 1, var_23);
            } else {
                temp_7_2 = arg0[0x15C] - 1;
                func_003E4DF0(arg0[0], (s32)(arg4 + 8), arg6_val, temp_7_2, temp_7_2, 0, 0);
            }
        }
        var_2_3 = arg1[0] & 3;
        if (arg0[0x4F] != 0) {
            func_003E5348(arg0[0], 1);
        }
        var_2_3 = arg1[0] & 3;
    }
    if (var_2_3 != 0) {
        struct_base = arg0[0x13] * 0x140;
        func_003E6C10(struct_base + 0x150, 0x300);
        func_003E4F70(arg0[0]);
        temp_6_2 = arg0[0x56] << 0x10;
        func_003E4F40(arg0[0], ((arg1[0] & 1) << 0x1B) | temp_6_2 | ((arg0[0x174] << 0x1A) | 0x20000000) | (arg3_val << 0x19), temp_6_2, 0x20000000, arg3_val);
    } else {
        struct_ptr = arg0 + (arg0[0x13] * 0x140 / 4);
        struct_ptr[0x150 / 4] = 1;
    }
    arg0[0x174] = 0;
    if (arg0[0x45] != 0) {
        return 0;
    }
    if (((arg1[0] & 1) || (arg0[0x174] = 1, ((arg1[0] & 1) != 0))) && (arg0[0x4F] == 0)) {
        arg4[0x14] = 0;
        arg4[0x10] = 0;
        arg4[0x4] = 0;
        arg4[0x0] = 0;
        arg4[0x1C] = 0;
        arg4[0x18] = 0;
        arg4[0xC] = 0;
        arg4[0x8] = 0;
    }
    temp_4 = arg0[0x150];
    var_2_local = 1;
    if (temp_4 == 2) {
        var_2_local = 1;
        if (!(*arg1 & 9)) {
            arg4[0x0] = 0;
            arg4[0x14] = 0;
            arg4[0x10] = 0;
            arg4[0x4] = 0;
            if (arg0[0x46] == 3) {
                arg2[0] = temp_4;
            } else {
                arg2[0] = 1;
                *arg5 = arg0[0x46] == 2;
            }
            var_2_local = 1;
        }
    }
    return var_2_local;
}
