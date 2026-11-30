void *func_001C5A30(u32, u32, u32, void *);
void func_0020FDA8(void *, u32, void *);
void *func_0020FDE0(u32, u32, void *, s32);
void *func_002B1FC0(u32, s32, void *);
void func_002B2028(void *);
s32 func_003D2910(u32);
void *func_00152D28(void *, s32, void *);

void func_0035FF60(void *arg0, u32 arg1, u32 arg2, void *arg3) {
    s32 *a0 = (s32 *)arg0;
    u32 sp14 = arg1;
    u32 sp10;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_6;
    s32 temp_7;
    s32 temp_8;
    s32 temp_9;
    s32 temp_10;
    s32 temp_11;
    s32 temp_12;
    s32 temp_13;
    s32 temp_14;
    u32 temp_15;
    u32 temp_16;
    u32 temp_17;
    u32 temp_18;
    u32 temp_19;
    u32 temp_20;
    u32 temp_21;
    u32 temp_22;
    u32 temp_23;
    u32 var_2;
    u32 var_3;
    u32 var_4;
    u32 var_5;
    u32 var_5_local;
    u32 var_6;
    u32 var_7;
    u32 var_8;
    u32 var_9;
    u32 var_10;
    u32 var_11;
    u32 var_12;
    u32 var_13;
    u32 var_14;
    u32 var_15;
    u32 var_16;
    u32 var_17;
    char stack_pad[0x10];

    (void)stack_pad;

    if (sp14 != 0) {
        temp_2 = (s32)((a0[1] - a0[0]) * 0xAAAAAAAB >> 2);
        temp_3 = (u32)temp_2 < sp14;
        sp10 = temp_2;
        temp_4 = temp_2 + (temp_3 ? sp14 : sp10);
        if (temp_4 != 0) {
            temp_5 = temp_4 * 0xC;
            if (temp_5 != 0) {
                temp_6 = (u32)func_002B1FC0(temp_5, (u32)((a0[1] - a0[0]) * 0xAAAAAAAB >> 2) < sp14, &sp10);
                temp_22 = temp_6;
                if (temp_6 != 0) {
                    temp_23 = temp_6;
                } else {
                    temp_23 = (u32)func_003D2910(temp_5);
                }
            } else {
                temp_23 = 0;
            }
        } else {
            temp_23 = 0;
        }
        temp_7 = a0[1];
        temp_19 = (u32)func_001C5A30(arg1, a0[1], func_0020FDE0(func_001C5A30(a0[0], arg1, temp_23, 0), sp14, arg3, 0), 0);
        temp_8 = a0[0];
        if (temp_8 < a0[1]) {
            temp_9 = temp_8 + 0xC;
            while (temp_9 < a0[1]) {
                temp_9 += 0xC;
            }
        }
        temp_10 = a0[0];
        temp_11 = (s32)((a0[1] - temp_10) * 0xAAAAAAAB >> 2);
        if (temp_11 != 0) {
            if ((temp_11 * 0xC) != 0) {
                func_002B2028(temp_10);
            } else {
                temp_23 = 0;
            }
        }
        a0[1] = temp_19;
        a0[0] = temp_23;
        a0[2] = (s32)((temp_4 * 0xC) + temp_23);
    } else {
        temp_12 = (s32)((a0[1] - arg1) * 0xAAAAAAAB >> 2);
        if (arg2 < (u32)temp_12) {
            func_001C5A30(a0[1] - (arg2 * 0xC), a0[1], a0[1], 0);
            temp_15 = a0[1];
            temp_16 = sp14 * 0xC;
            temp_5 = a0[1] - temp_16;
            temp_13 = (s32)((temp_5 - arg1) * 0xAAAAAAAB >> 2);
            a0[1] = (u32)(a0[1] + temp_16);
            if (temp_13 > 0) {
                do {
                    temp_5 -= 0xC;
                    temp_15 -= 0xC;
                    temp_13 -= 1;
                } while (temp_13 > 0);
            }
            func_0020FDA8(arg1, (sp14 * 0xC) + arg1, (void *)a0);
            return;
        }
        func_0020FDE0(a0[1], arg2 - temp_12, (void *)a0, 0);
        temp_14 = a0[1] + ((sp14 - temp_12) * 0xC);
        a0[1] = temp_14;
        func_001C5A30(arg1, a0[1], temp_14, 0);
        a0[1] = (u32)(a0[1] + (temp_12 * 0xC));
        func_0020FDA8(arg1, a0[1], (void *)a0);
    }
}
