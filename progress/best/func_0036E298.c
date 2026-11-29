extern u32 func_00152D28(u32 a0, s32 a1, void *a2, u32 a3);
extern u32 func_002B1FC0(s32 a0, s32 a1, void **a2, u32 a3, s32 *a4);
extern void func_002B2028(void *a0);
extern u32 func_0036DD00(u32 a0, u32 a1, u32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
extern void func_0036DED0(u32 a0, u32 a1, void *a2);
extern u32 func_0036E0C8(u32 a0, u32 a1, void *a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
extern u32 func_003D2910(s32 a0);

void func_0036E298(void *arg0, u32 arg1, u32 arg2, void *arg3) {
    u32 x = func_0036DD00(arg1, arg2, arg2, 0, 0, 0, 0, 0);
    func_0036DED0(arg1, arg2, arg3);
    func_0036E0C8(arg1, arg2, arg3, 0, 0, 0, 0, 0);
    func_002B2028(arg3);
    func_00152D28(0, 0, 0, 0);
    func_002B1FC0(0, 0, 0, 0, 0);
    func_003D2910(0);
}
