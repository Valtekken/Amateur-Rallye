extern void func_003CDC40(void *, s32, s32, s32, s32, u32);

void func_003D00B8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 base = *(s32 *)arg0;
    s32 d2 = arg2 - arg1;
    s32 d1 = arg1 - base;
    func_003CDC40(arg0, d1, d2, arg3, 0, 0xFFFFFFFFu);
}
