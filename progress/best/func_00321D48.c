extern s32 func_002AD350(s32, void *, s32, f32);
extern f32 func_003F3E80(s32 *, void *, void *, f32);
extern void func_003F9698(void *, s32);
extern char D_00485188[];
extern char D_004851A0[];

void func_00321D48(s32 arg0, void *arg1, void *arg2) {
    f32 var_f28 = 9999.9f;
    f32 var_f29 = 0.0f;
    func_003F9698(&D_00485188, func_002AD350(arg0, arg1, 0, var_f28));
    func_003F9698(&D_004851A0, func_002AD350(arg0, arg2, 0, var_f29));
}
