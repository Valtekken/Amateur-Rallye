extern u8 func_00397C40(s32);
extern s32 func_00397C98(s32, s32, s32 *, s32);

void func_00397CE0(s32 arg0, register s32 arg1, register s32 *arg2) {
    func_00397C98(arg0, arg1, arg2, func_00397C40((s32)&arg0));
}
