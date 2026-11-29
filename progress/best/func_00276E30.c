typedef struct S_func_00276E30_arg0 {
    s32 unk_0;
    s32 unk_8;
} S_func_00276E30_arg0;

extern s32 func_001C6780(s32, s32);
extern s32 *func_001C67A0(s32, s32, s32);
extern s32 *func_001C67D0(s32, s32, s32);

void func_00276E30(S_func_00276E30_arg0 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    s32 temp_div2;
    s32 temp_div1;
    s32 temp_19;
    s32 *tmp_ptr;

    temp_div2 = arg2 / arg0->unk_0;
    temp_div1 = arg1 / arg0->unk_0;
    temp_19 = func_001C6780(arg2 - (arg0->unk_0 * temp_div2), arg1 - (arg0->unk_0 * temp_div1));
    tmp_ptr = func_001C67A0(arg0->unk_8, temp_div2, temp_div1);
    if (*tmp_ptr != 0) {
        tmp_ptr = func_001C67D0(arg0->unk_8, temp_div2, temp_div1);
        tmp_ptr[temp_19] = *arg3;
    }
}
