extern s32 func_001E4280(void);
extern void func_001D4040(s32 *, const char *);
extern f32 func_002AD350(f32);
extern f32 func_001E3610(s32, s32 *);
extern void *func_0017E620(void);
extern void func_003FA310(void *, const char *, s32, void *);
extern void func_001D2458(s32 *, const char *);
extern void func_001E3FE0(s32, s32 *, s32 *);
extern void D_002AD390(s32 *);
extern void func_001E3EC0(s32, s32 *, s32);
extern s32 func_002971B0(s32);
extern s32 func_00297500(void);

extern const char D_00444878[];
extern const char D_00445920[];
extern const char D_00445960[];
extern const char D_00445998[];
extern const char D_004459D8[];
extern const char D_0044B3D0[];
extern const char D_0044B490[];
extern const char D_0044B4D0[];
extern const char D_0044B4F0[];
extern const char D_0044B698[];
extern const char D_0044B6D8[];
extern const char D_0044B710[];
extern const char D_0044B750[];
extern const char D_0044B788[];
extern const char D_0044B7B0[];

void func_0013EC60(void) {
    s32 sp20;
    s32 sp30;
    void *sp;
    void *fn;
    s32 val;

    sp20 = func_001E4280();
    func_001D4040(&sp20, D_00445920);
    val = func_002AD350(func_001E3610(sp20, &sp20));
    sp = 0;
    fn = 0;
    func_003FA310(sp, D_0044B3D0, val, fn);
}
