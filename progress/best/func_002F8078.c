extern void D_002AD390(void *, void *, u32, s32);
extern void func_002B2028(u32, u32, s32);
extern s32 func_002F96D8(s32);
extern u32 D_0040E618[];

void func_002F8078(void *arg0, s32 arg1) {
    s32 temp_2, temp_2_2, temp_2_3, temp_2_4, temp_2_5;
    s32 temp_2_7, temp_2_8, temp_2_9, temp_3_5, temp_6, temp_7;
    u32 temp_18_2, temp_3, temp_3_2, temp_3_3, temp_3_4, temp_4;
    u32 temp_4_10, temp_4_11, temp_4_12, temp_4_13, temp_4_2;
    u32 temp_4_3, temp_4_4, temp_4_5, temp_4_6, temp_4_7, temp_4_8;
    u32 temp_4_9, temp_5_2, var_16, var_3, var_3_2, var_3_3, var_3_4;
    u32 var_3_5, var_3_6;
    void *temp_16, *temp_18, *temp_20, *temp_21, *temp_2_6;
    void *temp_5, *var_6;

    func_002F96D8(*(s32 *)((u8 *)arg0 + 0x3C));
    temp_5 = (void *)((u8 *)arg0 + 0x40);
    temp_4 = *(s32 *)((u8 *)temp_5 + 4);
    temp_3 = *(s32 *)((u8 *)arg0 + 0x40);
    temp_7 = (s32)(temp_4 - temp_3);
    temp_18 = (void *)((u8 *)arg0 + 0x6C);
    temp_16 = (void *)((u8 *)arg0 + 0x60);
    temp_20 = (void *)((u8 *)arg0 + 0x24);
    temp_21 = (void *)((u8 *)arg0 + 0xC);
    if (temp_3 < temp_4) {
        var_3 = (u32)(temp_3 + 0x10);
        do {
            var_3 += 0x10;
        } while (var_3 < temp_4);
    }
    *(u32 *)((u8 *)temp_5 + 4) = (u32)(temp_4 - temp_7);
    D_002AD390((void *)((u8 *)arg0 + 0x3C), temp_5, temp_4, (u32)temp_7);
    temp_4_2 = *(u32 *)((u8 *)temp_18 + 4);
    temp_3_2 = *(s32 *)((u8 *)arg0 + 0x6C);
    if (temp_3_2 < temp_4_2) {
        var_3_2 = (u32)(temp_3_2 + 2);
        while (var_3_2 < temp_4_2) var_3_2 += 2;
    }
    temp_4_3 = *(u32 *)((u8 *)temp_18 + 4);
    temp_2 = (s32)((*(u32 *)((u8 *)temp_18 + 8)) - temp_4_3) >> 1;
    if (temp_2 != 0) {
        if ((temp_2 * 2) != 0) func_002B2028(temp_4_3, temp_4_3, temp_2);
        else { *(u32 *)temp_4_3 = D_0040E618[-1]; D_0040E618[-1] = (u32)temp_4_3; }
    }
    temp_4_4 = *(u32 *)((u8 *)temp_16 + 4);
    temp_3_3 = *(s32 *)((u8 *)arg0 + 0x60);
    if (temp_3_3 < temp_4_4) {
        var_3_3 = (u32)(temp_3_3 + 0x10);
        while (var_3_3 < temp_4_4) var_3_3 += 0x10;
    }
    temp_4_5 = *(u32 *)((u8 *)temp_16 + 4);
    temp_2_2 = (s32)((*(u32 *)((u8 *)temp_16 + 8)) - temp_4_5) >> 4;
    if (temp_2_2 != 0) {
        if ((temp_2_2 * 0x10) != 0) func_002B2028(temp_4_5, temp_4_5, temp_2_2);
        else { *(u32 *)temp_4_5 = D_0040E618[-1]; D_0040E618[-1] = (u32)temp_4_5; }
    }
    temp_4_6 = *(u32 *)((u8 *)arg0 + 0x4C);
    temp_2_3 = (s32)((*(u32 *)((u8 *)arg0 + 0x4C + 4)) - temp_4_6) >> 2;
    if (temp_2_3 != 0) {
        if ((temp_2_3 * 4) != 0) func_002B2028(temp_4_6, temp_4_6, temp_2_3);
        else { *(u32 *)temp_4_6 = D_0040E618[-1]; D_0040E618[-1] = (u32)temp_4_6; }
    }
    temp_4_7 = *(u32 *)((u8 *)temp_5 + 4);
    temp_3_4 = *(s32 *)((u8 *)arg0 + 0x40);
    if (temp_3_4 < temp_4_7) {
        var_3_4 = (u32)(temp_3_4 + 0x10);
        while (var_3_4 < temp_4_7) var_3_4 += 0x10;
    }
    temp_4_8 = *(u32 *)((u8 *)temp_5 + 4);
    temp_2_4 = (s32)((*(u32 *)((u8 *)temp_5 + 8)) - temp_4_8) >> 4;
    if (temp_2_4 != 0) {
        if ((temp_2_4 * 0x10) != 0) func_002B2028(temp_4_8, temp_4_8, temp_2_4);
        else { *(u32 *)temp_4_8 = D_0040E618[-1]; D_0040E618[-1] = (u32)temp_4_8; }
    }
    temp_18_2 = *(u32 *)((u8 *)temp_20 + 4);
    var_16 = *(u32 *)((u8 *)arg0 + 0x24);
    if (var_16 < temp_18_2) {
        var_6 = *(void **)var_16;
        while (var_6 != 0) {
            temp_2_5 = (s32)((*(s32 *)((u8 *)var_6 + 4)) - 1);
            *(s32 *)((u8 *)var_6 + 4) = temp_2_5;
            if (temp_2_5 == 0) {
                temp_2_6 = *(void **)((u8 *)var_6 + 8);
                ((void (*)(void *, s32))temp_2_6)((u8 *)var_6, 3);
            }
            var_16 += 0x12C;
            if (var_16 < temp_18_2) var_6 = *(void **)var_16;
        }
    }
    temp_4_9 = *(u32 *)((u8 *)arg0 + 0x24);
    temp_3_5 = (s32)(((*(u32 *)((u8 *)temp_20 + 8)) - temp_4_9) * 0x962FC963) >> 2;
    if (temp_3_5 != 0) {
        if ((temp_3_5 * 0x12C) != 0) func_002B2028(temp_4_9, temp_4_9, temp_3_5);
        else { *(u32 *)temp_4_9 = D_0040E618[-1]; D_0040E618[-1] = (u32)temp_4_9; }
    }
    temp_4_10 = *(u32 *)((u8 *)arg0 + 0x18);
    temp_2_7 = (s32)((*(u32 *)((u8 *)arg0 + 0x18 + 4)) - temp_4_10) >> 2;
    if (temp_2_7 != 0) {
        if ((temp_2_7 * 4) != 0) func_002B2028(temp_4_10, temp_4_10, temp_2_7);
        else { *(u32 *)temp_4_10 = D_0040E618[-1]; D_0040E618[-1] = (u32)temp_4_10; }
    }
    temp_4_11 = *(u32 *)((u8 *)temp_21 + 4);
    var_3_5 = *(u32 *)((u8 *)arg0 + 0xC);
    if (var_3_5 < temp_4_11) {
        do { var_3_5 += 4; } while (var_3_5 < temp_4_11);
    }
    temp_4_12 = *(u32 *)((u8 *)temp_21 + 4);
    temp_2_8 = (s32)((*(u32 *)((u8 *)temp_21 + 8)) - temp_4_12) >> 2;
    if (temp_2_8 != 0) {
        if ((temp_2_8 * 4) != 0) func_002B2028(temp_4_12, temp_4_12, temp_2_8);
        else { *(u32 *)temp_4_12 = D_0040E618[-1]; D_0040E618[-1] = (u32)temp_4_12; }
    }
    var_3_6 = *(u32 *)((u8 *)arg0 + 0x0);
    temp_5_2 = *(u32 *)((u8 *)arg0 + 0x4);
    temp_4_13 = var_3_6;
    temp_6 = *(u32 *)((u8 *)arg0 + 0x8);
    if (var_3_6 < temp_5_2) {
        do { var_3_6 += 4; } while (var_3_6 < temp_5_2);
    }
    temp_2_9 = (s32)((temp_6 - temp_4_13) >> 2);
    if (temp_2_9 != 0) {
        if ((temp_2_9 * 4) != 0) func_002B2028(temp_4_13, temp_5_2, temp_6);
        else { *(u32 *)temp_4_13 = D_0040E618[-1]; D_0040E618[-1] = (u32)temp_4_13; }
    }
    if (arg1 & 1) {
        D_002AD390((void *)arg0, (void *)arg0, 0, 0);
    }
}
