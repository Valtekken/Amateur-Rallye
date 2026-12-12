extern s32 func_002CD2B8(void);
extern s32 func_002CD360(s32, s32);
extern void *func_002D04D0(void);
extern void func_0030C868(s32, s32, s32, s32, s32, s32, s32);
extern u8 D_00429868[];

s32 func_002CE238(s32 arg0, s32 arg1, f32 fparg0) {
    s32 var_19;
    s32 temp;
    void *p;
    f32 f20;
    s32 v16;
    s32 v7;

    var_19 = 0;
    temp = func_002CD360(func_002CD2B8(), arg0);
    if (temp >= 0) {
        if (arg1 < 2) {
            goto end;
        }

        p = func_002D04D0();
        f20 = fparg0 * 8191.0f;
        f20 = f20 * 0.9f;
        v16 = (s32)(f20 * *(f32 *)((u8 *)p + 0x18));

        p = func_002D04D0();
        v7 = (s32)(f20 * *(f32 *)((u8 *)p + 0x18));

        if (v16 < 0) {
            v16 = 0;
        } else if (v16 >= 0x2000) {
            v16 = 0x1FFF;
        }

        if (v7 < 0) {
            v7 = 0;
        } else if (v7 >= 0x2000) {
            v7 = 0x1FFF;
        }

        func_0030C868(temp, arg1, v16, v7, 0x759, 0x1F, 0x4F);
        var_19 = 1;

        *(s32 *)(D_00429868 + arg1 * 0x10) = temp;
        *(f32 *)(D_00429868 + arg1 * 0x10 + 0xC) = 22050.0f;
        *(f32 *)(D_00429868 + arg1 * 0x10 + 4) = fparg0;
        *(f32 *)(D_00429868 + arg1 * 0x10 + 8) = fparg0;
    }
end:
    return var_19;
}
