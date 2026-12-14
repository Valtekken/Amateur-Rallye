extern s32 D_00426438;
extern s32 D_00426450;
extern s32 D_00426478;
extern s32 D_004264A8;
extern s32 D_004264C0;
extern s32 D_004264E8;
extern s32 D_00426508;
extern s32 D_00426518;
extern s32 D_00426528;
extern s32 D_00426538;
extern s32 D_00426548;

f32 func_0021CEC0(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            return 1.0f;
        }
        func_0021CDA8(&D_00426548, 2);
        func_0021CA00(&D_004264C0, 2);
    }
    return 0.0f;
}
