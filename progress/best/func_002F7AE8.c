extern s32 func_002B1FC0(s32, s32, s32 *);
extern s32 func_002B2028(s32);
extern s32 func_003D2910(s32);
extern s32 func_003F93CC(s32, s32, s32);
extern s32 D_0040E618;

void func_002F7AE8(s32 *arg0, s32 arg1) {
    if (arg0[0xC] != NULL) {
        func_002B1FC0(0x1000, arg1, NULL);
        func_003D2910(0x1000);
    }
}
