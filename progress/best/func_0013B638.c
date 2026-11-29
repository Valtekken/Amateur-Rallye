extern s32 func_001186E0(s32);
extern s32 func_001189C0(void);
extern s32 func_0013BB10(void *);
extern void *func_0017E620(void);
extern s32 func_00193FD8(s32);
extern s32 func_00194C40(void);
extern volatile unsigned char func_001D2458(void *, const char *);
extern void func_001D4040(void *, const char *);
extern void func_001E3D10(s32, void *, s32);
extern void func_001E3EC0(s32, void *, s32);
extern void func_001E3FB0(s32, void *, void *);
extern void func_001E3FE0(s32, void *, void *);
extern void D_002AD390(void *);
extern char D_00444878[];
extern char D_0044B0E8[];
extern char D_0044B110[];
extern char D_0044B138[];
extern char D_0044B158[];
extern char D_0044B180[];
extern char D_0044B1A0[];
extern char D_0044B1C8[];
extern char D_0044B1F0[];
extern char D_0044B218[];
extern char D_0044B240[];

void func_0013B638(void *arg0) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    s32 temp_18;
    s32 temp_17;
    s32 temp_16;
    s32 var_17;
    s32 *temp_19;
    void **temp_2;
    void *temp_3;
    char *(*temp_7)(void *, s32, s32);
    s32 t2;

    temp_18 = func_0013BB10(arg0);
    if (func_001186E0(func_001189C0() + temp_18 * 0x34) != 0) {
        ((s32 *)arg0)[0x44 / 4] = temp_18;
        temp_17 = func_001E4280();
        func_001D2458(sp0, D_0044B0E8);
        func_001D2458(sp10, D_00444878);
        func_001E3FE0(temp_17, sp0, sp10);
        D_002AD390((void *)(s32)sp10[0]);
        D_002AD390((void *)(s32)sp0[0]);
        temp_16 = func_001E4280();
        func_001D4040(sp0, D_0044B110);
        func_001E3D10(temp_16, sp0, 1);
    } else {
        var_17 = 8;
        ((s32 *)arg0)[0x44 / 4] = -1;
        temp_16 = func_001E4280();
        func_001D4040(sp0, D_0044B110);
        func_001E3D10(temp_16, sp0, 0);
        switch (temp_18) {
        case 3: var_17 = 9; break;
        case 4: var_17 = 0xA; break;
        case 5: var_17 = 0xB; break;
        case 6: var_17 = 0x13; break;
        case 11: var_17 = 0xC; break;
        case 12: var_17 = 0xD; break;
        case 13: var_17 = 0xE; break;
        case 14: var_17 = 0x14; break;
        case 19: var_17 = 0xF; break;
        case 20: var_17 = 0x10; break;
        case 21: var_17 = 0x11; break;
        case 22: var_17 = 0x15; break;
        case 23: var_17 = 0x17; break;
        case 24: var_17 = 0x16; break;
        case 25:
        case 26:
        case 27:
        case 28: var_17 = 0x19; break;
        }
        temp_17 = func_001E4280();
        func_001D4040(sp0, D_0044B0E8);
        temp_2 = (void **)func_0017E620();
        temp_3 = *temp_2;
        temp_7 = *(char *(**)(void *, s32, s32))((u8 *)temp_3 + 0x2C);
        func_001D4040(sp20, temp_7((u8 *)temp_2 + *(s16 *)((u8 *)temp_3 + 0x28), 6, var_17));
        func_001E3FB0(temp_17, sp0, sp20);
    }
    temp_17 = func_001E4280();
    func_001D4040(sp0, D_0044B138);
    temp_19 = (s32 *)((u8 *)arg0 + 0x14);
    temp_16 = func_001189C0();
    func_001E3EC0(temp_17, sp0, *(s32 *)((u8 *)((func_0013BB10(arg0) * 0x34) + temp_16) + 0x8));
    temp_17 = func_001E4280();
    func_001D4040(sp0, D_0044B158);
    temp_16 = func_001189C0();
    func_001E3EC0(temp_17, sp0, *(s32 *)((u8 *)((func_0013BB10(arg0) * 0x34) + temp_16) + 0xC));
    temp_17 = func_001E4280();
    func_001D4040(sp0, D_0044B180);
    temp_16 = func_001189C0();
    func_001E3EC0(temp_17, sp0, *(s32 *)((u8 *)((func_0013BB10(arg0) * 0x34) + temp_16) + 0x10));
    temp_17 = func_001E4280();
    func_001D4040(sp0, D_0044B1A0);
    temp_16 = func_001189C0();
    func_001E3EC0(temp_17, sp0, *(s32 *)((u8 *)((func_0013BB10(arg0) * 0x34) + temp_16) + 0x14));
    temp_17 = func_001E4280();
    func_001D4040(sp0, D_0044B1C8);
    func_001E3EC0(temp_17, sp0, temp_19[((s32 *)arg0)[0x10 / 4]] > 0);
    temp_17 = func_001E4280();
    func_001D4040(sp0, D_0044B1F0);
    t2 = ((s32 *)arg0)[0x10 / 4] * 4;
    func_001E3EC0(temp_17, sp0, temp_19[((s32 *)arg0)[0x10 / 4]] < (*(s32 *)((u8 *)arg0 + t2 + 0x20) - 1));
    if (func_00193FD8(func_00194C40()) != 0) {
        temp_17 = func_001E4280();
        func_001D4040(sp0, D_0044B218);
        func_001E3EC0(temp_17, sp0, ((s32 *)arg0)[0x10 / 4] > 0);
        temp_17 = func_001E4280();
        func_001D4040(sp0, D_0044B240);
        func_001E3EC0(temp_17, sp0, ((s32 *)arg0)[0x10 / 4] < (((s32 *)arg0)[0x30 / 4] - 1));
    } else {
        temp_17 = func_001E4280();
        func_001D4040(sp0, D_0044B218);
        func_001E3EC0(temp_17, sp0, 0);
        temp_17 = func_001E4280();
        func_001D4040(sp0, D_0044B240);
        func_001E3EC0(temp_17, sp0, 0);
    }
}
