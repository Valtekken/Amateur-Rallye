extern s32 func_003AB828(s32);
extern s32 func_003AB7F8(s32);
extern void func_003ABE58(void *, s32);
extern s32 func_003ABEA8(void *, s32);
extern u8 D_004262D0[];

s32 *func_003AC5A0(register s32 *arg0, register s32 *arg1) {
    s32 sp0;

    if (*arg0 != *arg1) {
        if (*arg0 >= 0) {
            sp0 = func_003AB828(func_003ABEA8(D_004262D0, *arg0));
            if (sp0 == 0) {
                func_003ABE58(D_004262D0, *arg0);
            }
        }
        *arg0 = *arg1;
        if (*arg0 >= 0) {
            func_003AB7F8(func_003ABEA8(D_004262D0, *arg0));
        }
    }
    return arg0;
}
