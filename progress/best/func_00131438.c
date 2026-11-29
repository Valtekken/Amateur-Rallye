extern s32 func_0021F4B0(s32, s32);
extern s32 func_0021EE78(s32, s32);
extern s32 func_001E4280(void);
extern s32 func_001D4040(s32 *, s32 *);
extern s32 D_00449F18;

void func_00131438(s32 *arg0) {
    s32 var_5 = arg0[5];
    char stack_buf[96];  /* 96 * 4 = 384 bytes */
    if (var_5 != 0) {
        func_0021F4B0(var_5, 2);
        func_0021EE78(var_5, 2);
        func_0021F4B0(var_5, 3);
        func_0021EE78(var_5, 3);
        func_0021F4B0(var_5, 4);
        func_0021EE78(var_5, 4);
        func_0021F4B0(var_5, 1);
        func_0021EE78(var_5, 1);
    }
    func_001E4280();
    func_001D4040(&var_5, &D_00449F18);
    func_001E3650(0, &var_5);
}
