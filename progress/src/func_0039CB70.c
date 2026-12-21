extern void *func_003A9098(void *, s32);

void *func_0039CB70(register void *arg0, register s32 arg1, register s32 *arg2) {
    func_003A9098(arg0, arg1);
    *(s32 *)((char *)arg0 + 4) = *arg2;
    return arg0;
}
