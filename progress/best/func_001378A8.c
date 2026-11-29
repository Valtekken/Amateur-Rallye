typedef struct S_func_00136B68_arg0 {
    u8 unk_00[0xC];
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    u8 unk_34[0x20];
    s32 unk_54;
    u8 unk_58[0x10];
    s32 unk_68;
} S_func_00136B68_arg0;

extern void func_001189C0(void);
extern s32 func_00137D30(void);
extern s32 func_001E4280(void);
extern void func_001D4040(void *arg0, const char *arg1);
extern void *func_0017E620(void);
extern s32 func_001959D0(s32 arg0, s32 arg1);
extern s32 func_00195B58(s32 arg0, s32 arg1);
extern s32 func_00196028(void);
extern void func_001E3EC0(s32 arg0, void *arg1, s32 arg2);
extern void func_001E3FB0(s32 arg0, void *arg1, void *arg2);
extern s32 func_002AD350(f32 arg0);
extern void func_003FA310(void *arg0, const char *arg1, f32 arg2, s32 arg3, s32 arg4);
extern void D_002AD390(void *arg0);
extern s32 func_00195CF0(s32 arg0, s32 arg1);
extern u8 D_0044AA78[];
extern u8 D_0044AAA0[];
extern u8 D_0044AAC8[];
extern u8 D_0044AAE8[];
extern u8 D_0044AB08[];
extern u8 D_0044AB18[];
extern u8 D_0044AB38[];
extern u8 D_0044AB40[];
extern u8 D_0044AB60[];

void func_001378A8(S_func_00136B68_arg0 *arg0) {
    s32 sp0;
    s32 sp10;
    s32 *sp20;
    s32 *sp30;
    s32 *sp40;
    s32 *sp50;
    s32 *sp60;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_16_4;
    s32 temp_16_5;
    s32 temp_16_6;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_17_3;
    s32 temp_18;
    s32 temp_21;
    s32 temp_2;
    s32 var_19;
    s32 var_19_2;
    s32 var_22;

    var_22 = 5;
    var_19 = 0;
    temp_17 = (s32)&arg0->unk_14;
    temp_21 = func_00137D30();
    func_001189C0();
    temp_16 = func_001E4280();
    func_001D4040(&D_0044AA78, (const char *)arg0->unk_00);
    func_001E3EC0(temp_16, &D_0044AA78, arg0->unk_10 > 0);
    temp_16_2 = func_001E4280();
    func_001D4040(&D_0044AAA0, (const char *)arg0->unk_00);
    func_001E3EC0(temp_16_2, &D_0044AAA0, arg0->unk_10 < 7);
    temp_16_3 = func_001E4280();
    func_001D4040(&D_0044AAC8, (const char *)arg0->unk_00);
    func_001E3EC0(temp_16_3, &D_0044AAC8, *(s32 *)(temp_17 + (arg0->unk_10 * 4)) > 0);
    temp_16_4 = func_001E4280();
    func_001D4040(&D_0044AAE8, (const char *)arg0->unk_00);
    temp_2 = arg0->unk_10 * 4;
    func_001E3EC0(temp_16_4, &D_0044AAE8, *(s32 *)(temp_17 + temp_2) < ((S_func_00136B68_arg0 *)arg0 + temp_2)->unk_54 - 1);
    if ((func_00195B58(func_00196028(), 2) != 0) || (func_00195B58(func_00196028(), 6) != 0)) {
        var_19 = 1;
    }
    if ((func_001959D0(func_00196028(), 2) != 0) || (var_19 != 0)) {
        var_22 = 6;
    }
    var_19_2 = 0;
    if ((func_00195B58(func_00196028(), 4) != 0) || (func_00195B58(func_00196028(), 6) != 0)) {
        var_19_2 = 1;
    }
    if ((func_001959D0(func_00196028(), 5) != 0) || (var_19_2 != 0)) {
        var_22 = 7;
    }
    temp_16_5 = func_001E4280();
    func_001D4040(&D_0044AAA0, (const char *)arg0->unk_00);
    func_001E3EC0(temp_16_5, &D_0044AAA0, arg0->unk_10 < var_22);
    sp0 = 0;
    func_001D4040(&sp10, (const char *)D_0044AB08);
    D_002AD390(&sp10);
    temp_16_6 = func_001E4280();
    func_001D4040(&sp20, (const char *)D_0044AB18);
    func_001D4040(&sp30, &sp0);
    func_001E3FB0(temp_16_6, &sp20, &sp30);
    func_001D4040(&sp40, (const char *)D_0044AB40);
    func_001D4040(&sp50, &sp20);
    func_001E3FB0(temp_17_2, &sp40, &sp50);
    func_001E3FB0(temp_18, &sp40, &sp60);
    D_002AD390(&sp20);
    D_002AD390(&sp0);
}
