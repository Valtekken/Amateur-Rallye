extern s32 D_0042A950;
extern s32 D_00484388;
extern s32 func_002B1FC0(s32);
extern void func_002B2028(s32 *);
extern s32 func_002EF630(s32);
extern void func_002EF6B8(void);
extern void func_002EF738(void);
extern void func_0030E960(void);
extern void func_0030E9A8(void);
extern s32 func_003C7660(s32, s32);
extern void func_003C7D80(s32 *, s16, s32, s32, s32, s32, s16, s16);
extern void func_003C8040(s32 *, s32 *);
extern void func_003F94D0(s32 *, s32, s32);
extern s32 func_00406EA8(s32, s32);
extern void func_00407130(s32);
/* func_00407758 and func_002AD390 will be declared by the build system */

struct pixel_entry {
    s32 unk0;
    s32 unk1;
    s32 unk2;
    s32 unk3;
};

struct D_0042A950_entry {
    s32 unk2944;
    s32 unk2940;
    s32 unk293C;
};

void func_002F5C38(void) {
    s32 var_16;
    s32 temp_23;
    s32 temp_22;
    s32 temp_17;
    s32 sp178;
    s32 *sp170;
    s32 *sp174;
    s32 *temp_20;
    s32 *temp_2_3;
    struct pixel_entry *var_6;
    struct pixel_entry *var_6_2;
    s32 *var_8;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_9;
    s32 var_3;
    s32 var_7;
    s32 var_7_2;
    u8 temp_5;
    u8 temp_5_2;
    struct D_0042A950_entry *D_0042A950_ptr;
    s32 sp100;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 temp_4;
    s32 temp_2_5;
    s32 temp_4_2;

    var_16 = 0;
    D_0042A950_ptr = (struct D_0042A950_entry *)&D_0042A950;
    temp_23 = D_0042A950_ptr->unk2944;
    temp_22 = D_0042A950_ptr->unk2940;
    for (;;) {
        func_003FA310(&sp170, &D_00484388, var_16);
        temp_2 = func_00406EA8(0, 1);
        if (temp_2 < 0) break;
        func_00407130(temp_2);
        var_16 += 1;
    }
    temp_2_2 = func_00406EA8(0, 0x602);
    temp_17 = temp_22 * temp_23;
    sp178 = 4 * 2;
    temp_16 = temp_17 * 4;
    sp170 = func_002B1FC0(temp_16);
    temp_20 = func_002B1FC0(temp_16);
    sp174 = func_002B1FC0(temp_17 * sp178);
    func_0030E9A8();
    func_002EF630(1);
    func_002EF6B8();
    func_003C7660(0, 0);
    temp_16_2 = (s32)(((temp_22 > -1) ? temp_22 : (temp_22 + 0x3F)) << 0xA) >> 0x10;
    func_003C7D80(&sp100, (s16)(D_0042A950_ptr->unk293C << 5), temp_16_2, 0, 0, 0, (s16)temp_22, (s16)temp_23);
    FlushCache_2(0);
    func_003C8040(&sp100, sp170);
    func_002EF738();
    func_003C7660(0, 0);
    func_003C7D80(&sp100, (s16)(D_0042A950_ptr->unk293C << 5), temp_16_2, 0, 0, 0, (s16)temp_22, (s16)temp_23);
    FlushCache_2(0);
    func_003C8040(&sp100, temp_20);
    func_003C7660(0, 0);
    temp_2_3 = (s32 *)func_002AD408(0x14);
    func_003F94D0(temp_2_3, 0, 0x14);
    temp_2_3[1] = 0x20;
    temp_2_3[2] = 8;
    temp_2_3[3] = 2;
    temp_2_3[4] = (s16)((s16)temp_23 * 2);
    temp_2_3[5] = (s16)temp_22;
    func_00407758(temp_2_2, temp_2_3, 1, 8);
    func_00407758(temp_2_2, temp_2_3 + 1, 1);
    func_00407758(temp_2_2, temp_2_3 + 2, 1);
    func_00407758(temp_2_2, temp_2_3 + 4, 2);
    func_00407758(temp_2_2, temp_2_3 + 6, 2);
    func_00407758(temp_2_2, temp_2_3 + 8, 1);
    func_00407758(temp_2_2, temp_2_3 + 0xA, 2);
    func_00407758(temp_2_2, temp_2_3 + 0xC, 2);
    func_00407758(temp_2_2, temp_2_3 + 0xE, 2);
    func_00407758(temp_2_2, temp_2_3 + 0x10, 2);
    func_00407758(temp_2_2, temp_2_3 + 0x12, 1);
    func_00407758(temp_2_2, temp_2_3 + 0x13, 1);
    var_3 = 0;
    var_8 = sp174;
    if (temp_23 > 0) {
        do {
            temp_9 = var_3 + 1;
            if (temp_22 > 0) {
                var_7 = temp_22;
                var_6 = &((struct pixel_entry *)sp170)[(temp_23 - temp_9) * temp_22];
                do {
                    var_7 -= 1;
                    temp_5 = var_6->unk3;
                    temp_2_4 = var_6->unk2 | (var_6->unk1 << 8);
                    temp_4 = var_6->unk0 << 0x10;
                    var_6 += 1;
                    *var_8 = temp_2_4 | temp_4 | (temp_5 << 0x18);
                    var_8 += 4;
                } while (var_7 != 0);
            }
            if (temp_22 > 0) {
                var_7_2 = temp_22;
                var_6_2 = &((struct pixel_entry *)temp_20)[(temp_23 - temp_9) * temp_22];
                do {
                    var_7_2 -= 1;
                    temp_5_2 = var_6_2->unk3;
                    temp_2_5 = var_6_2->unk2 | (var_6_2->unk1 << 8);
                    temp_4_2 = var_6_2->unk0 << 0x10;
                    var_6_2 += 1;
                    *var_8 = temp_2_5 | temp_4_2 | (temp_5_2 << 0x18);
                    var_8 += 4;
                } while (var_7_2 != 0);
            }
            var_3 = temp_9;
        } while (var_3 < temp_23);
    }
    func_00407758(temp_2_2, sp174, temp_22 * temp_23 * sp178);
    func_002AD390(temp_2_3);
    func_002B2028(sp174);
    func_002B2028(temp_20);
    func_002B2028(sp170);
    func_00407130(temp_2_3[0]);
    func_0030E960();
}
