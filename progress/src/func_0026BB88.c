extern s32 *func_0026B6B8(s32 *arg0, s32 arg1, s32 arg2);
extern void func_003F94D0(void *arg0, s32 arg1, s32 arg2);
extern void D_0047A070;

s32 *func_0026BB88(s32 *arg0, s32 arg1) {
    func_0026B6B8(arg0, arg1, 1);
    arg0[7] = 0;
    arg0[9] = 0;
    arg0[8] = 0;
    arg0[10] = 0;
    arg0[6] = (s32)&D_0047A070;
    func_003F94D0(arg0 + 11, 0, 0x10);
    func_003F94D0(arg0 + 15, 0, 0x10);
    return arg0;
}
