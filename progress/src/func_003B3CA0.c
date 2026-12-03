s32 func_003A3948(s32);
s32 func_003B3C30(s32);
s32 func_003B4260(s32);
void func_003B4298(s32, s32, s32);
void func_001D9628(s32, s32, s32, s32);

void func_003B3CA0(register s32 arg0, register u32 arg1, register s32 arg2) {
    register s32 s19;

    if (arg1 < (u32)func_003A3948(arg0)) {
        s19 = func_003B3C30(arg0) + (arg1 * 8);
        func_003B4298(arg0, s19, func_003B4260(arg0));
    } else {
        s19 = func_003B4260(arg0);
        func_001D9628(arg0, s19, arg1 - (u32)func_003A3948(arg0), arg2);
    }
}
