typedef struct Obj0013AD88 {
    char pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14[6];
    s32 unk2C;
    char pad30[0x10];
    s32 unk40;
    s32 unk44;
} Obj0013AD88;

extern void func_0010CFD0(s32);
extern void func_0010D118(s32, s32, s32, s32, void *);
extern void func_0010DD30(s32);
extern void func_0010F8A0(s32, s32, s32);
extern s32 func_00110050(void);
extern s32 func_001186E0(s32);
extern s32 func_001189C0(void);
extern void func_00118D08(s32);
extern void func_00118E38(s32, s32, s32, s32, void *);
extern void func_0011A7C8(s32, s32, s32);
extern void func_0011AA48(s32);
extern s32 func_0011AD90(void);
extern void func_0011DFB8(s32);
extern void func_0011E278(s32, s32);
extern s32 func_0011E2B8(s32, s32);
extern s32 func_0011E528(s32);
extern void func_0011E650(s32, s32, s32);
extern s32 func_0013BB10(Obj0013AD88 *);
extern void func_0013BC40(Obj0013AD88 *, s32);
extern void func_0013BD40(Obj0013AD88 *, s32);
extern s32 func_00191630(s32);
extern void func_00192998(s32, s32, s32);
extern void func_00192AF0(s32, s32, s32);
extern s32 func_00193B60(void);
extern void func_00193D08(s32, s32);
extern s32 func_00193FD8(s32);
extern void func_00194258(s32, s32, s32);
extern s32 func_00194738(s32);
extern s32 func_00194C40(void);
extern void func_001D2458(void *, char *);
extern void func_001D2488(void *, s32);
extern void func_001D4040(void *, char *);
extern s32 func_001E3750(s32, void *);
extern void func_001E3EC0(s32, void *, s32);
extern s32 func_002971B0(s32);
extern s32 func_00297500(void);
extern void func_002A1290(s32, void *, s32);
extern s32 func_002A1700(void);
extern void D_002AD390(s32);

extern char D_00445B78[];
extern char D_00445B90[];
extern char D_00445BE0[];
extern char D_00447398[];
extern char D_004473B0[];
extern char D_00447E10[];
extern char D_0044A268[];

void func_0013AD88(Obj0013AD88 *arg0) {
    char sp[0x10];
    char sp10[0x10];
    char sp20[0x10];
    char sp30[0x10];
    char sp40[0x10];
    s32 state;
    s32 v;

    func_0011E650(arg0->unkC, 3, 0);
    func_0011DFB8(arg0->unkC);
    if (func_0011E528(arg0->unkC) != 0) {
        return;
    }

    if (arg0->unk40 == 0) {
        s32 tmp = func_001E4280();
        func_001D4040(sp, D_0044A268);
        func_001E3EC0(tmp, sp, arg0->unk44);
    } else {
        arg0->unk40--;
    }

    func_00193D08(func_00194C40(), 0);
    state = func_0011E2B8(arg0->unkC, 1);
    v = func_0013BB10(arg0);

    switch (state) {
    case 1:
    case 2:
    {
        s32 idx = func_001189C0();
        s32 v2 = func_0013BB10(arg0);
        if (func_001186E0(idx + v2 * 0x34) == 0) {
            return;
        }
        func_00192998(func_00193B60(), arg0->unk2C, v);
        {
            s32 t = func_00193B60();
            s32 base = func_001189C0();
            func_00192AF0(t, 0, *(s32 *)(base + v * 0x34 + 4));
        }
        if (func_00193FD8(func_00194C40()) != 0) {
            func_00194258(func_00194C40(), arg0->unk2C, v);
            if (func_00194738(func_00194C40()) != 0) {
                func_0011E278(arg0->unkC, 0x17);
            } else {
                func_0011E278(arg0->unkC, 0x1B);
            }
            {
                s32 t2 = func_002A1700();
                func_001D4040(sp, D_00445BE0);
                func_002A1290(t2, sp, 3);
            }
        } else if (func_00191630(func_00193B60()) == 5) {
            if (arg0->unk2C == 0) {
                func_0010CFD0(func_00110050());
                {
                    s32 t3 = func_001E4280();
                    func_001D2458(sp10, D_00445B78);
                    func_001D2488(sp, func_001E3750(t3, sp10));
                }
                func_0010D118(func_00110050(), 0, v, 0x1E, sp);
                D_002AD390(*(s32 *)sp10);
                func_0010F8A0(func_00110050(), 0, v);
                if (func_00194738(func_00194C40()) != 0) {
                    s32 t4 = func_001E4280();
                    func_001D4040(sp, D_00447E10);
                    func_001E3EC0(t4, sp, 1);
                    func_0011E278(arg0->unkC, 6);
                } else {
                    func_0010DD30(func_00110050());
                    func_0011E278(arg0->unkC, 0x24);
                }
            } else if (arg0->unk2C == 1) {
                s32 t5 = func_001E4280();
                func_001D2458(sp20, D_00445B90);
                func_001D2488(sp, func_001E3750(t5, sp20));
                func_0010D118(func_00110050(), 1, v, 0x1F, sp);
                D_002AD390(*(s32 *)sp20);
                func_0010F8A0(func_00110050(), 1, v);
                func_0010DD30(func_00110050());
                func_0011E278(arg0->unkC, 0x35);
            }
        } else if (func_00191630(func_00193B60()) == 6) {
            goto case_6_8;
        } else if (func_00191630(func_00193B60()) == 8) {
case_6_8:
            if (arg0->unk2C == 0) {
                func_00118D08(func_0011AD90());
                {
                    s32 t6 = func_001E4280();
                    func_001D2458(sp30, D_00445B78);
                    func_001D2488(sp, func_001E3750(t6, sp30));
                }
                func_00118E38(func_0011AD90(), 0, v, 0x1E, sp);
                D_002AD390(*(s32 *)sp30);
                func_0011A7C8(func_0011AD90(), 0, v);
                {
                    s32 t7 = func_002A1700();
                    func_001D4040(sp, D_00445BE0);
                    func_002A1290(t7, sp, 3);
                }
                if (func_00194738(func_00194C40()) != 0) {
                    s32 t8 = func_001E4280();
                    func_001D4040(sp, D_00447E10);
                    func_001E3EC0(t8, sp, 1);
                    func_0011E278(arg0->unkC, 6);
                } else {
                    func_0011AA48(func_0011AD90());
                    func_0011E278(arg0->unkC, 0x24);
                }
            } else if (arg0->unk2C == 1) {
                s32 t9 = func_001E4280();
                func_001D2458(sp40, D_00445B90);
                func_001D2488(sp, func_001E3750(t9, sp40));
                func_00118E38(func_0011AD90(), 1, v, 0x1F, sp);
                D_002AD390(*(s32 *)sp40);
                func_0011A7C8(func_0011AD90(), 1, v);
                {
                    s32 t10 = func_002A1700();
                    func_001D4040(sp, D_00445BE0);
                    func_002A1290(t10, sp, 3);
                }
                func_0011AA48(func_0011AD90());
                func_0011E278(arg0->unkC, 0x35);
            }
        } else {
            func_0011E278(arg0->unkC, 0xA);
        }
        break;
    }
    case -3:
        if (func_00193FD8(func_00194C40()) != 0) {
            if (func_00194738(func_00194C40()) != 0) {
                func_0011E278(arg0->unkC, 0x17);
            } else {
                func_0011E278(arg0->unkC, 0x1B);
            }
        } else if (func_00191630(func_00193B60()) == 5) {
            func_0011E278(arg0->unkC, 0x1E);
        } else if (func_00191630(func_00193B60()) == 6) {
            func_0011E278(arg0->unkC, 0x11);
        } else if (func_00191630(func_00193B60()) == 8) {
            if (func_00194738(func_00194C40()) != 0) {
                func_0011E278(arg0->unkC, 0x20);
            } else {
                func_0011E278(arg0->unkC, 2);
            }
        } else {
            func_0011E278(arg0->unkC, 9);
        }
        {
            s32 t11 = func_001E4280();
            func_001D4040(sp, D_00447E10);
            func_001E3EC0(t11, sp, 0);
        }
        break;
    case -5:
        if (func_002971B0(func_00297500()) == 1) {
            func_0013BC40(arg0, 1);
        } else {
            func_0013BD40(arg0, 1);
        }
        break;
    case -4:
        if (func_002971B0(func_00297500()) == 1) {
            func_0013BC40(arg0, 0);
        } else {
            func_0013BD40(arg0, 0);
        }
        break;
    default:
        break;
    }

    {
        s32 t12 = func_001E4280();
        func_001D4040(sp, D_00447398);
        func_001E3EC0(t12, sp, arg0->unk10);
    }
    {
        s32 t13 = func_001E4280();
        func_001D4040(sp, D_004473B0);
        func_001E3EC0(t13, sp, arg0->unk14[arg0->unk10]);
    }
}
