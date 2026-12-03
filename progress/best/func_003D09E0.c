extern s8 func_003F94D0(s32, s8, s32, s32);

void func_003D09E0(s32 arg0, s32 arg1, s8 arg2, s32 arg3) {
    volatile s8 dead;
    arg0 += 0x10;
    s32 ext = (s32)(s8)arg2;
    arg0 += arg1;
    dead = ext;
    func_003F94D0(arg0, ext, arg3, arg3);
}
