s32 func_00395138(s32);
void func_003951C0(s32, s32, s32, s32);
s32 func_00395380(s32, s32);
void func_00395460(s32, s32);
s32 func_003A3CC8(s32);
s32 func_003A4508(s32);

void func_00396B90(register s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8;
    register s32 tmp;

    if (func_00395380(arg0, arg1) == 0) {
        return;
    }
    sp8 = func_00395138(arg1);
    if (arg2 != 0) {
        tmp = func_003A4508(arg0);
        func_003951C0(sp8, 0, tmp, func_003A3CC8(arg0));
        *(s32 *)sp8 = func_003A3CC8(arg0);
    } else {
        *(s32 *)sp8 = 0;
    }
    func_00395460(arg0, sp8);
}
