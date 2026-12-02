void func_003AB9F8(s32, s32);
void func_003B0AB8(s32, s32);
void D_002AD390(s32);

void func_003A5D40(register s32 arg0, register s32 arg1) {
    func_003AB9F8(arg0 + 0xC, 2);
    func_003B0AB8(arg0, 2);
    if (arg1 & 1) {
        D_002AD390(arg0);
    } else {}
}
