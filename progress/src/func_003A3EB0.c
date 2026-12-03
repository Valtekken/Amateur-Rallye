extern void *D_0040E618[];
extern void *func_00152D28(s32);
extern s32 func_003A32A8(s32);
extern s32 func_003A3E70(s32);
extern void *func_003D2F68(s32);

void *func_003A3EB0(register s32 arg0) {
    void **sp0;
    void **sp4;
    void *sp8;

    if (arg0 != 0) {
        return func_003D2F68(arg0);
    }
    sp0 = D_0040E618 + func_003A32A8(arg0);
    sp4 = *sp0;
    if (sp4 == NULL) {
        sp8 = func_00152D28(func_003A3E70(arg0));
        return sp8;
    }
    *sp0 = *sp4;
    return sp4;
}
