extern s32 func_001033F8(s32);
extern s32 func_0011DFB8(s32);
extern s32 func_0011E528(s32);
extern s32 func_0011E650(s32, s32, s32);
extern s32 func_00133528(s32, s32);
extern s32 func_002971B0(s32);
extern s32 D_00444F18;
extern s32 D_004457E0;
extern s32 D_004458F8;
extern s32 D_00445A10;
extern s32 D_00445AF8;
extern s32 D_00446670;
extern s32 D_00447708;
extern s32 D_00447728;
extern s32 D_00447748;
extern s32 D_004477F0;
extern s32 D_00447E10;

s32 jtbl_0044A2B0[12]; /* 48 bytes / 4 */
s32 sp;

void func_001322A0(s32 *arg0) {
    s32 temp_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_3;

    func_0011DFB8(arg0[3]);
    if (func_0011E528(arg0[3]) == 0) {
        func_00133528(arg0[0], 0);
        temp_4 = arg0[3];
        if (func_002971B0(func_00297500()) == 1) {
            func_0011E650(temp_4, 6, 0);
        } else {
            func_0011E650(temp_4, 3, 0);
        }
        temp_2 = func_0011E2B8(arg0[3], 1);
        temp_3 = temp_2 + 3;
        (void)temp_4_2;
        (void)jtbl_0044A2B0;
        (void)sp;
    }
}
