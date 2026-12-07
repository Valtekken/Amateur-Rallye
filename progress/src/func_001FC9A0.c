extern void func_001FD0D8(void *);

void *func_001FC9A0(void *arg0) {
    *(s32 *)((u8 *)arg0 + 8) = 0;
    *(s32 *)arg0 = 0;
    func_001FD0D8(arg0);
    return arg0;
}
