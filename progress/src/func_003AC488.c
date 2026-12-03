extern s32 func_003AB828(s32);
extern s32 func_003ABE58(void *, s32);
extern s32 func_003ABEA8(void *, s32);
extern u8 D_004262D0[];

void func_003AC488(register s32 *arg0) {
    s32 sp0;
    if (*arg0 >= 0) {
        sp0 = func_003AB828(func_003ABEA8(D_004262D0, *arg0));
        if (sp0 == 0) {
            func_003ABE58(D_004262D0, *arg0);
        }
        *arg0 = -1;
    }
}
