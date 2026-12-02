extern void func_0039AFF0(void *);
extern void func_003A6C08(void *, s32);
extern void D_002AD390(void *);

void func_003AF380(register void *arg0, register s32 arg1) {
    func_0039AFF0(arg0);
    func_003A6C08(arg0, *(s32 *)arg0);
    if (arg1 & 1) {
        D_002AD390(arg0);
    } else {
    }
}
