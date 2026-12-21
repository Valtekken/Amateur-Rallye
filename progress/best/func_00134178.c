extern void D_002AD390(void *);
extern void *func_0017E620(void);
extern s32 func_00191630(s32);
extern s32 func_00191710(s32);
extern s32 func_00193B60(void);
extern s32 func_00194738(s32);
extern s32 func_00194C40(void);
extern s32 func_00196730(s32, s32);
extern s32 func_00196E10(void);
extern void func_001D2458(void *, void *);
extern void func_001D2900(void *, void *);
extern void func_001D4040(void *, void *);
extern void func_001E3EC0(s32, void *, s32);
extern void func_001E3FE0(s32, void *, void *);

extern char D_0044A338[];
extern char D_0044A500[];
extern char D_0044A530[];
extern char D_0044A560[];
extern char D_0044A588[];
extern char D_0044A5B0[];
extern char D_0044A5D8[];
extern char D_0044A5F8[];
extern char D_0044A638[];

typedef s32 (*VFunc)(void *, s32, s32);

void func_00134178(void) {
    s32 sp[4]; s32 sp10[4]; s32 sp20[4]; s32 sp30[4]; s32 sp40[4]; s32 sp50[4]; s32 sp60[4]; s32 sp70[4]; s32 sp80[4]; s32 spD0[4];
    u8 sp90[0x40];
    s32 temp_2_4, temp_3_4;
    s32 temp_17_9;
    s32 t;
    s32 i;
    void *o;
    int *vt;
    s32 s;

    if (func_00194738(func_00194C40()) != 0) {
        o = func_0017E620();
        vt = *(int **)o;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)o + *(short *)((char *)vt + 0x28), 0x35, func_00196730(func_00196E10(), 0));
        func_001D2458(sp, (void*)s);
        t = func_001E4280();
        func_001D2458(sp10, D_0044A500);
        func_001E3FE0(t, sp10, sp);
        D_002AD390((void*)sp10[0]);

        o = func_0017E620();
        vt = *(int **)o;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)o + *(short *)((char *)vt + 0x28), 0x35, func_00196730(func_00196E10(), 1));
        func_001D2458(sp10, (void*)s);
        t = func_001E4280();
        func_001D2458(sp20, D_0044A530);
        func_001E3FE0(t, sp20, sp10);
        D_002AD390((void*)sp20[0]);
        D_002AD390((void*)sp10[0]);
        D_002AD390((void*)sp[0]);
    } else {
        t = func_001E4280();
        func_001D2458(sp, D_0044A500);
        o = func_0017E620();
        vt = *(int **)o;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)o + *(short *)((char *)vt + 0x28), 0x35, func_00196730(func_00196E10(), 0));
        func_001D2458(sp30, (void*)s);
        func_001E3FE0(t, sp, sp30);
        D_002AD390((void*)sp30[0]);
        D_002AD390((void*)sp[0]);
    }

    temp_2_4 = func_00191710(func_00193B60());
    if (temp_2_4 < 0xA) {
        t = func_001E4280();
        func_001D4040(sp, D_0044A560);
        func_001E3EC0(t, sp, 0);
        t = func_001E4280();
        func_001D2458(sp, D_0044A588);
        o = func_0017E620();
        vt = *(int **)o;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)o + *(short *)((char *)vt + 0x28), 0x4E, temp_2_4);
        func_001D2458(sp40, (void*)s);
        func_001E3FE0(t, sp, sp40);
        D_002AD390((void*)sp40[0]);
    } else if (temp_2_4 >= 0x24) {
        t = func_001E4280();
        func_001D4040(sp, D_0044A560);
        func_001E3EC0(t, sp, 0xC);
        t = func_001E4280();
        func_001D2458(sp, D_0044A588);
        o = func_0017E620();
        vt = *(int **)o;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)o + *(short *)((char *)vt + 0x28), 0x4E, temp_2_4 - 0x1A);
        func_001D2458(sp50, (void*)s);
        func_001E3FE0(t, sp, sp50);
        D_002AD390((void*)sp50[0]);
    } else {
        t = func_001E4280();
        func_001D4040(sp, D_0044A560);
        func_001E3EC0(t, sp, ((temp_2_4 - 0xA) / 3) + 1);
        t = func_001E4280();
        func_001D2458(sp, D_0044A588);
        o = func_0017E620();
        vt = *(int **)o;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)o + *(short *)((char *)vt + 0x28), 0x4E, temp_2_4);
        func_001D2458(sp60, (void*)s);
        func_001E3FE0(t, sp, sp60);
        D_002AD390((void*)sp60[0]);
    }
    D_002AD390((void*)sp[0]);

    temp_17_9 = temp_2_4 < 0xA;
    t = func_001E4280();
    func_001D4040(sp, D_0044A5B0);
    func_001E3EC0(t, sp, temp_17_9 ? temp_2_4 : (temp_2_4 + 1));

    temp_3_4 = func_00191630(func_00193B60());
    sp[0] = 0; sp70[0] = 0;
    switch (temp_3_4) {
    case 5:
        o = func_0017E620();
        vt = *(int **)o;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)o + *(short *)((char *)vt + 0x28), 2, 3);
        func_001D2900(sp, (void*)s);
        break;
    case 6:
        o = func_0017E620();
        vt = *(int **)o;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)o + *(short *)((char *)vt + 0x28), 2, 2);
        func_001D2900(sp, (void*)s);
        break;
    case 7:
        o = func_0017E620();
        vt = *(int **)o;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)o + *(short *)((char *)vt + 0x28), 2, 5);
        func_001D2900(sp, (void*)s);
        break;
    case 8:
        o = func_0017E620();
        vt = *(int **)o;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)o + *(short *)((char *)vt + 0x28), 2, 4);
        func_001D2900(sp, (void*)s);
        break;
    default:
        break;
    }

    t = func_001E4280();
    func_001D2458(sp80, D_0044A5D8);
    func_001E3FE0(t, sp80, sp);
    D_002AD390((void*)sp80[0]);

    {
        u8 *src = (u8*)D_0044A5F8;
        for (i = 0; i < 0x40; i++) sp90[i] = src[i];
    }
    sp80[0] = 0;

    if (temp_17_9) {
        s32 a = *(s32*)(sp90 + 0x30);
        s32 b = *(s32*)(sp90 + 0x34);
        o = func_0017E620();
        vt = *(int **)o;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)o + *(short *)((char *)vt + 0x28), a, b);
        func_001D2900(sp80, (void*)s);
        func_001D2900(sp80, D_0044A338);
    } else if (temp_2_4 < 0x19) {
        s32 idx = ((temp_2_4 - 0xA) / 3) * 8;
        s32 a = *(s32*)(sp90 + idx);
        s32 b = *(s32*)(sp90 + idx + 4);
        o = func_0017E620();
        vt = *(int **)o;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)o + *(short *)((char *)vt + 0x28), a, b);
        func_001D2900(sp80, (void*)s);
        func_001D2900(sp80, D_0044A338);
    } else if (temp_2_4 >= 0x24) {
        s32 a = *(s32*)(sp90 + 0x38);
        s32 b = *(s32*)(sp90 + 0x3C);
        o = func_0017E620();
        vt = *(int **)o;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)o + *(short *)((char *)vt + 0x28), a, b);
        func_001D2900(sp80, (void*)s);
        func_001D2900(sp80, D_0044A338);
    }

    o = func_0017E620();
    vt = *(int **)o;
    s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)o + *(short *)((char *)vt + 0x28), 0x4E, temp_2_4);
    func_001D2900(sp80, (void*)s);

    t = func_001E4280();
    func_001D2458(spD0, D_0044A638);
    func_001E3FE0(t, spD0, sp80);
    D_002AD390((void*)spD0[0]);
    D_002AD390((void*)sp80[0]);
    D_002AD390((void*)sp70[0]);
    D_002AD390((void*)sp[0]);
}
