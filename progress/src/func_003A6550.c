void func_003A4418(s32, s32);
void func_003AD498(s32, s32);
void D_002AD390(s32);

void func_003A6550(register s32 arg0, register s32 arg1) {
    func_003A4418(arg0 + 4, 2);
    func_003AD498(arg0, 2);
    if (arg1 & 1) {
        D_002AD390(arg0);
    } else {}
}
