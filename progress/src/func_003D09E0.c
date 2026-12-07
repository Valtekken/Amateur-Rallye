extern void func_003F94D0(s32, s32, s32);

void func_003D09E0(s32 arg0, s32 arg1, s8 arg2, s32 arg3) {
    s8 c;
    s8 *p = &c;
    *p = arg2;
    arg0 += 0x10;
    arg0 += arg1;
    func_003F94D0(arg0, c, arg3);
}
