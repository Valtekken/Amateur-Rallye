extern void *func_002D04D0(void);
extern void func_0030C868(s32, s32, s32, s32, s32, s32, s32);
extern u8 D_00429868[];

void func_002CDE00(s32 arg0, s32 arg1, f32 fparg0) {
    f32 f21 = fparg0;
    s32 s0, a3;
    f32 f20;
    u8 *t;

    if (arg0 < 0) return;
    if (arg1 < 2) return;

    t = (u8 *)func_002D04D0();
    f20 = f21 * 16383.0f * 0.9f;
    s0 = (s32)(f20 * *(f32 *)(t + 0x10));
    t = (u8 *)func_002D04D0();
    a3 = (s32)(f20 * *(f32 *)(t + 0x10));
    func_0030C868(arg0, arg1, s0, a3, 0x75D, 0x1F, 0x1F);
    {
        u8 *base = D_00429868 + arg1 * 0x10;
        *(s32 *)(base + 0) = arg0;
        *(f32 *)(base + 0xC) = 22100.0f;
        *(f32 *)(base + 4) = f21;
        *(f32 *)(base + 8) = f21;
    }
}
