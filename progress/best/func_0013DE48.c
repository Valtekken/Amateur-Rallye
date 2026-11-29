extern void D_002AD390(void *);
extern void *func_0017E620(void);
extern s32 func_001D2458(void *, const char *);
extern void func_001D4040(char *dst, const char *src);
extern f32 func_001E3610(void *, char *);
extern void func_001E3EC0(void *, char *, s32);
extern void func_001E3FE0(s32, void *, void *);
extern s32 func_001E4280(void);
extern s32 func_002971B0(s32);
extern s32 func_00297500(void);
extern s32 func_002AD350(f32);
extern void func_003FA310(void *, const char *, s32, s32);

extern char D_00444878[8];
extern char D_00445808[];
extern char D_00445848[];
extern char D_00445880[];
extern char D_004458C0[];
extern char D_0044B3D0[];
extern char D_0044B3D8[];
extern char D_0044B418[];
extern char D_0044B450[];
extern char D_0044B490[];
extern char D_0044B498[];
extern char D_0044B4D0[];
extern char D_0044B4F0[];
extern char D_0044B518[];
extern char D_0044B540[];

void func_0013DE48(void) {
    // 8 buffers at sp+0x20, 0x30, 0x40, 0x50, 0x60, 0x70, 0x80, 0x90
    // plus padding to reach 0x110 stack frame
    char buf20[16];
    char buf30[16];
    char buf40[16];
    char buf50[16];
    char buf60[16];
    char buf70[16];
    char buf80[16];
    char buf90[16];
    char pad[0x30]; // extra padding to reach 0x110 = 272 bytes (8*16=128 + 0x30=48 = 176, need more)
    char pad2[0x60]; // total 128 + 48 + 96 = 272
    
    // Long-lived pointers to force s-register allocation
    char *p20 = buf20;
    char *p30 = buf30;
    char *p40 = buf40;
    char *p50 = buf50;
    char *p60 = buf60;
    char *p70 = buf70;
    char *p80 = buf80;
    char *p90 = buf90;
    const char *fmt = D_0044B3D0;
    
    void *obj;
    void *vtable;
    s32 (*vfunc)(void *, s32, s32);
    s32 config_val;
    s32 conv_val;
    s32 vfunc_result;
    s32 switch_val;

    // Block 1: Spring Stiffness
    config_val = func_001E4280();
    func_001D4040(p20, D_00445808);
    conv_val = func_002AD350(func_001E3610((void *)config_val, p20));
    obj = func_0017E620();
    vtable = *(void **)obj;
    vfunc = *(s32 (**)(void *, s32, s32))((u8 *)vtable + 0x2C);
    vfunc_result = vfunc((u8 *)obj + *(s16 *)((u8 *)vtable + 0x28), 7, 0x13);
    func_003FA310(p20, fmt, conv_val, vfunc_result);
    
    config_val = func_001E4280();
    func_001D2458(p20, D_0044B3D8);
    func_001D2458(p30, p20);
    func_001E3FE0(config_val, p20, p30);
    D_002AD390(p30);
    D_002AD390(p20);

    // Block 2: Damper Rate
    config_val = func_001E4280();
    func_001D4040(p20, D_00445848);
    conv_val = func_002AD350(func_001E3610((void *)config_val, p20));
    obj = func_0017E620();
    vtable = *(void **)obj;
    vfunc = *(s32 (**)(void *, s32, s32))((u8 *)vtable + 0x2C);
    vfunc_result = vfunc((u8 *)obj + *(s16 *)((u8 *)vtable + 0x28), 7, 0x13);
    func_003FA310(p20, fmt, conv_val, vfunc_result);
    
    config_val = func_001E4280();
    func_001D2458(p20, D_0044B418);
    func_001D2458(p40, p20);
    func_001E3FE0(config_val, p20, p40);
    D_002AD390(p40);
    D_002AD390(p20);

    // Block 3: Anti-Roll Bar
    config_val = func_001E4280();
    func_001D4040(p20, D_00445880);
    conv_val = func_002AD350(func_001E3610((void *)config_val, p20));
    obj = func_0017E620();
    vtable = *(void **)obj;
    vfunc = *(s32 (**)(void *, s32, s32))((u8 *)vtable + 0x2C);
    vfunc_result = vfunc((u8 *)obj + *(s16 *)((u8 *)vtable + 0x28), 7, 0x13);
    func_003FA310(p20, fmt, conv_val, vfunc_result);
    
    config_val = func_001E4280();
    func_001D2458(p20, D_0044B450);
    func_001D2458(p50, p20);
    func_001E3FE0(config_val, p20, p50);
    D_002AD390(p50);
    D_002AD390(p20);

    // Block 4: Ride Height (%.1f, * 1000.0f, 0x14)
    config_val = func_001E4280();
    func_001D4040(p20, D_004458C0);
    conv_val = func_002AD350(func_001E3610((void *)config_val, p20) * 1000.0f);
    obj = func_0017E620();
    vtable = *(void **)obj;
    vfunc = *(s32 (**)(void *, s32, s32))((u8 *)vtable + 0x2C);
    vfunc_result = vfunc((u8 *)obj + *(s16 *)((u8 *)vtable + 0x28), 7, 0x14);
    func_003FA310(p20, D_0044B490, conv_val, vfunc_result);
    
    config_val = func_001E4280();
    func_001D2458(p20, D_0044B498);
    func_001D2458(p60, p20);
    func_001E3FE0(config_val, p20, p60);
    D_002AD390(p60);
    D_002AD390(p20);

    // Left Arrow
    config_val = func_001E4280();
    func_001D4040(p20, D_0044B4D0);
    func_001E3EC0((void *)config_val, p20, 1);

    // Right Arrow
    config_val = func_001E4280();
    func_001D4040(p20, D_0044B4F0);
    func_001E3EC0((void *)config_val, p20, 1);

    switch_val = func_002971B0(func_00297500());

    if (switch_val == 3) {
        config_val = func_001E4280();
        func_001D2458(p20, D_0044B518);
        obj = func_0017E620();
        vtable = *(void **)obj;
        vfunc = *(s32 (**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        vfunc_result = vfunc((u8 *)obj + *(s16 *)((u8 *)vtable + 0x28), 7, 0x27);
        func_001D2458(p90, (char *)vfunc_result);
        func_001E3FE0(config_val, p20, p90);
        D_002AD390(p90);
        D_002AD390(p20);

        config_val = func_001E4280();
        func_001D2458(p20, D_0044B540);
        obj = func_0017E620();
        vtable = *(void **)obj;
        vfunc = *(s32 (**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        vfunc_result = vfunc((u8 *)obj + *(s16 *)((u8 *)vtable + 0x28), 7, 0x28);
        func_001D2458(p30, (char *)vfunc_result);
        func_001E3FE0(config_val, p20, p30);
        D_002AD390(p30);
        D_002AD390(p20);
    } else if (switch_val == 4) {
        config_val = func_001E4280();
        func_001D2458(p20, D_0044B518);
        obj = func_0017E620();
        vtable = *(void **)obj;
        vfunc = *(s32 (**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        vfunc_result = vfunc((u8 *)obj + *(s16 *)((u8 *)vtable + 0x28), 7, 0x29);
        func_001D2458(p30, (char *)vfunc_result);
        func_001E3FE0(config_val, p20, p30);
        D_002AD390(p30);
        D_002AD390(p20);

        config_val = func_001E4280();
        func_001D2458(p20, D_0044B540);
        obj = func_0017E620();
        vtable = *(void **)obj;
        vfunc = *(s32 (**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        vfunc_result = vfunc((u8 *)obj + *(s16 *)((u8 *)vtable + 0x28), 7, 0x2A);
        func_001D2458(p30, (char *)vfunc_result);
        func_001E3FE0(config_val, p20, p30);
        D_002AD390(p30);
        D_002AD390(p20);
    } else if (switch_val == 5) {
        config_val = func_001E4280();
        func_001D2458(p20, D_0044B518);
        obj = func_0017E620();
        vtable = *(void **)obj;
        vfunc = *(s32 (**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        vfunc_result = vfunc((u8 *)obj + *(s16 *)((u8 *)vtable + 0x28), 7, 0x2B);
        func_001D2458(p30, (char *)vfunc_result);
        func_001E3FE0(config_val, p20, p30);
        D_002AD390(p30);
        D_002AD390(p20);

        config_val = func_001E4280();
        func_001D2458(p20, D_0044B540);
        obj = func_0017E620();
        vtable = *(void **)obj;
        vfunc = *(s32 (**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        vfunc_result = vfunc((u8 *)obj + *(s16 *)((u8 *)vtable + 0x28), 7, 0x2C);
        func_001D2458(p30, (char *)vfunc_result);
        func_001E3FE0(config_val, p20, p30);
        D_002AD390(p30);
        D_002AD390(p20);
    } else if (switch_val == 2) {
        config_val = func_001E4280();
        func_001D2458(p20, D_0044B518);
        obj = func_0017E620();
        vtable = *(void **)obj;
        vfunc = *(s32 (**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        vfunc_result = vfunc((u8 *)obj + *(s16 *)((u8 *)vtable + 0x28), 7, 0x25);
        func_001D2458(p70, (char *)vfunc_result);
        func_001E3FE0(config_val, p20, p70);
        D_002AD390(p70);
        D_002AD390(p20);

        config_val = func_001E4280();
        func_001D2458(p20, D_0044B540);
        obj = func_0017E620();
        vtable = *(void **)obj;
        vfunc = *(s32 (**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        vfunc_result = vfunc((u8 *)obj + *(s16 *)((u8 *)vtable + 0x28), 7, 0x26);
        func_001D2458(p80, (char *)vfunc_result);
        func_001E3FE0(config_val, p20, p80);
        D_002AD390(p80);
        D_002AD390(p20);
    } else {
        config_val = func_001E4280();
        func_001D2458(p20, D_0044B518);
        func_001D2458(p30, D_00444878);
        func_001E3FE0(config_val, p20, p30);
        D_002AD390(p30);
        D_002AD390(p20);

        config_val = func_001E4280();
        func_001D2458(p20, D_0044B540);
        func_001D2458(p30, D_00444878);
        func_001E3FE0(config_val, p20, p30);
        D_002AD390(p30);
        D_002AD390(p20);
    }
}
