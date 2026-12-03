extern void *func_003CDDB0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s8 arg4);

void *func_003D0700(void *arg0, s8 arg1) {
    s32 m1 = 0xFFFF;
    m1 = (m1 << 16) | 0xFFFF;
    return func_003CDDB0(arg0, 0, m1, 1, arg1);
}
