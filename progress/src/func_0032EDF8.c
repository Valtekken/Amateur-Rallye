void func_0032EDF8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 a, b, c;
    a = arg2 & 0xFF;
    b = arg3 & 0xFF;
    c = arg1 << 24;
    a = a << 16;
    c = c | a;
    b = b << 8;
    c = c | b;
    c = c | (arg4 & 0xFF);
    **((s32 **)((char *)arg0 + 0x468)) = c;
}
