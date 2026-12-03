u32 func_003AA948(s32);
s32 func_003B0BF0(s32);
s32 func_003B2E50(s32);
void func_003B2E88(s32, s32, s32);
void func_003A1F58(s32, s32, s32, s32);

void func_003B0C28(register s32 arg0, register u32 arg1, register s32 arg2) {
    register s32 s19;

    if (arg1 < func_003AA948(arg0)) {
        s19 = func_003B0BF0(arg0) + (arg1 * 0x18);
        func_003B2E88(arg0, s19, func_003B2E50(arg0));
    } else {
        s19 = func_003B2E50(arg0);
        func_003A1F58(arg0, s19, arg1 - func_003AA948(arg0), arg2);
    }
}
