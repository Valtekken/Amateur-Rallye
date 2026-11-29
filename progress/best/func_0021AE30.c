extern s32 D_0040E618;
extern s32 func_00152D28(s32, s32, s32 *);
extern s32 func_0021A860(s32 *, s32 *, s32, s32);
extern s32 func_002B1FC0(s32, s32 *);
extern void func_002B2028(s32 *);
extern s32 func_003D2910(s32);

void func_0021AE30(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_4 = arg0[1];
    s32 temp_8 = arg0[2];
    s32 sp = 0;
    s32 sp4 = arg2[1];
    s32 sp8 = arg2[2];
    s32 spC = arg2[3];
    s32 sp10 = arg2[4];
    s32 sp14 = arg2[5];
    s32 sp18 = arg2[6];
    s32 sp1C = arg2[7];
    s32 sp20 = arg2[8];
    s32 sp24 = arg2[9];
    s32 temp_2_2, temp_20, temp_16, temp_2_3, temp_17, var_16;
    s32 temp_3_3, temp_4_2, temp_3_4, temp_4_3;
    
    if (temp_4 != temp_8) {
        if (temp_4 != 0) {
            arg0[0] = temp_4 - 0x38;
            arg1[0] = arg1[1];
            arg1[1] = arg1[2];
            arg1[2] = arg1[3];
            arg1[3] = arg1[4];
            arg1[4] = arg1[5];
            arg1[5] = arg1[6];
            arg1[5] = arg1[6];  /* duplicate - should be arg1[6] = arg1[7] */
            arg0[7] = arg0[0] - 0x14;
            arg0[8] = arg1[7];
        }
        /* Stack frame -0xa0 operations would go here */
        return;
    }
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
}
