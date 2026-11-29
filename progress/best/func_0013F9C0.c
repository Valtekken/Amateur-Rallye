extern s32 func_001D4040(s32 *, s32 *);
extern s32 func_001D2458(s32 *, s32 *);
extern s32 func_001E3610(s32, s32 *);
extern s32 func_001E3EC0(s32, s32 *, s32);
extern s32 func_001E3FE0(s32, s32 *, s32 *);
extern s32 func_002971B0(s32);
extern s32 func_00297500(s32);
extern s32 func_002AD350(s32);
extern s32 func_003FA310(s32, s32 *, s32);

extern s32 D_00444878;
extern s32 D_00445A38;
extern s32 D_00445A68;
extern s32 D_00445A98;
extern s32 D_00445AC8;
extern s32 D_0044AB38;
extern s32 D_0044B4D0;
extern s32 D_0044B4F0;
extern s32 D_0044B850;
extern s32 D_0044B880;
extern s32 D_0044B888;
extern s32 D_0044B8B8;
extern s32 D_0044B8E8;
extern s32 D_0044B918;
extern s32 D_0044B940;

s32 sp20;
s32 sp;

void func_0013F9C0(void) {
    s32 temp_16 = func_001E4280();
    func_001D4040(&sp20, &D_00445A38);
    func_003FA310(sp, &D_0044AB38, func_002AD350(func_001E3610(temp_16, &sp20)));
}
