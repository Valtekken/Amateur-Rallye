extern s32 func_003F93CC(s32 *, s32 *, s32, s32 *);
extern s32 func_00278FA8(void *, void *, s32, s32 *);
extern s32 func_001551C0(void *, void *, s32, s32 *);

void func_00269200(s32 *arg0, s32 arg1) {
    s32 temp_18, var_5, temp_2, temp_4, temp_6, temp_5_val, temp_18_2;
    s32 temp_18_3, temp_6_3, temp_4_3, temp_18_4, temp_6_4, temp_3, temp_18_5;
    s32 temp_6_5, temp_3_2, temp_18_6, temp_6_6, temp_3_3, temp_18_7, temp_6_7;
    s32 temp_3_4, temp_18_8, temp_6_8, temp_3_5, temp_18_9, temp_6_9, temp_3_6;
    s32 temp_6_10, temp_18_10, temp_4_9, temp_3_7, sp4, sp8, spC, sp10, sp14, sp18, sp1C, sp20;
    s32 temp_5_2, temp_16_2, temp_16_3, temp_16_4, temp_16_5, temp_16_6, temp_16_7;
    s32 temp_16_8, temp_16_9, temp_4_5, temp_16_10, temp_4_6, temp_16_11, temp_4_7;
    s32 temp_16_12, temp_4_8, temp_6_11, temp_4_9_final, temp_3_8, temp_6_12, temp_3_9;
    s32 *temp_2_ptr;
    s32 temp_19;

    temp_4 = arg0[1];  /* arg0->unk10 */
    var_5 = 0;
    temp_18 = (arg0[4] - arg0[1]) >> 2;  /* (arg0->unk4 - arg0->unk10) >> 2 */
    temp_19 = 0;
    if (temp_18 > 0) {
        loop_2:
        temp_2_ptr = &arg0[1] + var_5;  /* &arg0->unk10 + var_5 */
        var_5 += 1;
        if (*temp_2_ptr == arg1) {
            temp_6 = arg0[4];  /* arg0->unk4 */
            temp_5_val = (s32)temp_2_ptr + 4;
            temp_19 = 1;
            if (temp_5_val != temp_6) {
                func_003F93CC(temp_2_ptr, (s32 *)temp_5_val, ((temp_6 - temp_5_val) >> 2) * 4, &temp_19);
            }
            arg0[4] = arg0[4] - 4;
            var_5 = temp_18 + 1;
        }
        if (var_5 < temp_18) {
            goto loop_2;
        }
    }
    /* ... need to continue */
}
