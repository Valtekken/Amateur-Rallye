extern void func_00244788(void *);
extern s32 func_00244DE0(void *, void *, void *, void *, void *, void *, void *);
extern s32 func_00244F00(void *, void *, void *, void *, void *);

s32 func_00244CF8(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    func_00244788(arg0);
    if (func_00244DE0(arg0, (u8 *)arg0 + 0x34, (u8 *)arg0 + 0x48, arg1, arg2, arg3, arg4) != 0) {
        return 1;
    }
    if (func_00244DE0(arg0, (u8 *)arg0 + 0x54, (u8 *)arg0 + 0x68, arg1, arg2, arg3, arg4) != 0) {
        return 1;
    }
    return func_00244F00(arg0, arg1, arg2, arg3, arg4) != 0;
}
