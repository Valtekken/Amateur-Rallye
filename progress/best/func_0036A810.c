extern s32 func_002B1FC0(s32, s32, s32 *);
extern s32 func_002B2028(s32);
extern s32 D_0040E618;
extern s32 D_0042E8E8;
extern s32 D_004864F8;
extern s32 D_004866B8;

void func_0036A810(s32 *arg0, s32 arg1) {
    s32 temp_4 = arg0[1];
    s32 temp_12 = arg0[0xC];
    if (temp_4 != temp_12) {
        s32 sp0;
        func_002B1FC0(arg1, 0, &sp0);
        func_002B2028(&sp0);
    }
}
