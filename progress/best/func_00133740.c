extern s32 D_0044A248;
extern s32 D_00445BE0;
extern s32 func_00107FA8(s32);
extern s32 func_0010B1C8();
extern s32 func_0011DA70(s32, s32);
extern s32 func_00297398(s32, s32);
extern s32 func_00297500();
extern s32 func_001D4040(void *, void *);
extern s32 func_001E3598(s32, void *);

void func_00133740(void *arg0) {
    s32 *arg0_s = (s32 *)arg0;
    arg0_s[3] = func_0011DA70(D_002AD408(0x10), 0x24);
    func_00297398(func_00297500(), 1);
    func_001D4040(arg0, &D_0044A248);
    if (func_001E3598(0, arg0) != 0) {
        func_00107FA8(func_0010B1C8());
        func_001D4040(arg0, &D_0044A248);
        func_001E3D10(0, arg0, 0);
        func_001D4040(arg0, &D_00445BE0);
        func_002A1290(0, arg0, 3);
    }
}
