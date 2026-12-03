extern void *func_003CDC40(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void *func_003D0C50(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 m1 = 0xFFFF;
    m1 = (m1 << 16) | 0xFFFF;
    return func_003CDC40(arg0, 0, m1, arg1, arg2, arg3);
}
