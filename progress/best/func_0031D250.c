extern s32 func_00152720(void *, s32 *, void *);
extern s32 func_00275DB8(void *, u32, s32, void **);
extern s32 func_002B2028(s32);
extern s32 func_002DF898(void *, s32 **, s32 **);
extern s32 D_0040E618;
extern s32 D_0042D690;
extern u16 D_0042DA10;

void func_0031D250(s32 *arg0, s32 **arg1) {
    s32 temp_150 = arg0[0x10];
    s32 temp_154 = arg0[0x11];
    if (temp_150 != 0) {
        func_002B2028(temp_150);
        func_002B2028(temp_154);
    }
}
