extern s32 func_001E4280(void);
extern void func_001D4040(void *, void *);
extern f32 func_001E3610(s32, void *);
extern s32 func_002AD350(f32);
extern void func_003FA310(void *, void *, s32);
extern void func_001D2458(void *, void *);
extern void func_001E3FE0(s32, void *, void *);
extern void D_002AD390(s32);
extern s32 func_001E3650(s32, void *);
extern void func_001E3EC0(s32, void *, s32);
extern s32 func_00297500(void);
extern s32 func_002971B0(s32);
extern void *func_0017E620(void);

extern char D_00445B20[];
extern char D_0044AB38[];
extern char D_0044BB50[];
extern char D_0044B4D0[];
extern char D_0044B4F0[];
extern char D_0044BB80[];
extern char D_00445788[];
extern char D_0044BBA8[];
extern char D_0044BBD0[];
extern char D_0044BBF8[];
extern char D_00444878[];

void func_00140910(void) {
    u8 sp[0xA0];
    s32 tmp;
    s32 tmp2;
    void *p;
    char *s3 = (char *)(sp + 0x20);

    tmp = func_001E4280();
    func_001D4040(s3, D_00445B20);
    func_003FA310(sp, D_0044AB38, func_002AD350(func_001E3610(tmp, s3)));

    tmp = func_001E4280();
    func_001D2458(s3, D_0044BB50);
    func_001D2458(sp + 0x30, sp);
    func_001E3FE0(tmp, s3, sp + 0x30);
    D_002AD390(*(s32 *)(sp + 0x30));
    D_002AD390(*(s32 *)(sp + 0x20));

    tmp = func_001E4280();
    func_001D4040(s3, D_0044B4D0);
    func_001E3EC0(tmp, s3, 0);

    tmp = func_001E4280();
    func_001D4040(s3, D_0044B4F0);
    func_001E3EC0(tmp, s3, 1);

    tmp2 = func_001E4280();
    func_001D4040(s3, D_0044BB80);
    tmp = func_001E4280();
    func_001D4040(sp + 0x40, D_00445788);
    func_001E3EC0(tmp2, s3, func_001E3650(tmp, sp + 0x40) == 1);

    tmp2 = func_001E4280();
    func_001D4040(s3, D_0044BBA8);
    tmp = func_001E4280();
    func_001D4040(sp + 0x50, D_00445788);
    func_001E3EC0(tmp2, s3, func_001E3650(tmp, sp + 0x50) == 0);

    if (func_002971B0(func_00297500()) == 2) {
        tmp = func_001E4280();
        func_001D2458(s3, D_0044BBD0);
        p = func_0017E620();
        {
            void *vt = *(void **)p;
            func_001D2458(sp + 0x60, (*(char *(**)(void *, s32, s32))((u8 *)vt + 0x2C))((u8 *)p + *(s16 *)((u8 *)vt + 0x28), 7, 0x31));
        }
        func_001E3FE0(tmp, s3, sp + 0x60);
        D_002AD390(*(s32 *)(sp + 0x60));
        D_002AD390(*(s32 *)(sp + 0x20));

        tmp = func_001E4280();
        func_001D2458(s3, D_0044BBF8);
        p = func_0017E620();
        {
            void *vt = *(void **)p;
            func_001D2458(sp + 0x70, (*(char *(**)(void *, s32, s32))((u8 *)vt + 0x2C))((u8 *)p + *(s16 *)((u8 *)vt + 0x28), 7, 0x32));
        }
        func_001E3FE0(tmp, s3, sp + 0x70);
        D_002AD390(*(s32 *)(sp + 0x70));
        D_002AD390(*(s32 *)(sp + 0x20));
    } else {
        tmp2 = func_001E4280();
        func_001D2458(s3, D_0044BBD0);
        func_001D2458(sp + 0x80, D_00444878);
        func_001E3FE0(tmp2, s3, sp + 0x80);
        D_002AD390(*(s32 *)(sp + 0x80));
        D_002AD390(*(s32 *)(sp + 0x20));

        tmp2 = func_001E4280();
        func_001D2458(s3, D_0044BBF8);
        func_001D2458(sp + 0x90, D_00444878);
        func_001E3FE0(tmp2, s3, sp + 0x90);
        D_002AD390(*(s32 *)(sp + 0x90));
        D_002AD390(*(s32 *)(sp + 0x20));
    }
}
