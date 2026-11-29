extern s32 D_0042E878;
extern s32 D_0042E87C;
extern s32 D_0042E880;
extern f32 D_0049B490[12];
extern f32 D_0049B4C0[6];
extern u8  D_0049B4D8[856];
extern f32 D_0049B400[36];
extern u8  D_0040E618[64];

extern f32 func_003F3E80(u32*, u32*, void*, u32, void*, u32, f32);
extern s32 func_00358E98(f32*, s32, f32*, s32, f32*, f32*);
extern void func_0020FE18(f32**, s32, s32, f32*);
extern void func_002B2028(f32*);
extern void func_00356B70(void*, f32**, f32*, f32);
extern void func_00359318(f32*, f32*, f32*, f32*, f32*);

void func_00357628(void *arg0, void *arg1, f32 a, f32 b, f32 c, f32 d) {
    f32 sp0, sp4, sp8, sp10, sp14, sp18, sp20, sp24, sp28;
    f32 sp30, sp34, sp38, sp50, sp54, sp58, sp60, sp64, sp68, sp70, sp40;
    f32 var_f20;
    s32 temp_20, temp_3_3;
    u16 *var_16, *end16;
    u32 *spAC, *spA8;
    u8 *spA4;
    u32 temp_3, temp_2, temp_5, temp_7, temp_9;
    f32 temp_f8, temp_f7, temp_f4, temp_f5, temp_f2, temp_f0, temp_f3, var_f0, temp_f2_2, temp_f12, temp_f1;
    void *a0p = arg0, *a1p = arg1;
    f32 *v6, *v1, *v2;

    if (a < b) return;
    if (c < d) return;

    if (D_0042E878 == 0) { volatile s32 i = 0xB; do { i--; } while (i != -1); D_0042E878 = 1; }
    if (D_0042E87C == 0) { volatile s32 i = 3; do { i--; } while (i != -1); D_0042E87C = 1; }

    D_0049B490[0]=a; D_0049B490[11]=d; D_0049B490[5]=b; D_0049B490[6]=c;
    D_0049B490[9]=a; D_0049B490[1]=0; D_0049B490[2]=b; D_0049B490[3]=c;
    D_0049B490[4]=0; D_0049B490[7]=0; D_0049B490[8]=d; D_0049B490[10]=0;

    temp_3 = *(u32*)((u8*)a0p + 0x101C);
    var_16 = (u16*)*(u32*)a1p;
    end16 = (u16*)*(u32*)((u8*)a1p + 4);
    {
        u32 *t3 = (u32*)(u32)temp_3;
        spAC = (u32*)*(u32*)((u8*)t3 + 0x18);
        spA8 = (u32*)*(u32*)((u8*)t3 + 0x1C);
        spA4 = (u8*)(((u8*)(u32)*(u32*)((u8*)t3 + 0x2C)) + 0x98);
    }

    while (var_16 != end16) {
        temp_2 = var_16[0];
        temp_9 = var_16[1] * 4;
        temp_5 = *spA8;
        temp_7 = *spAC;
        {
            u32 i0 = *(u32*)(temp_5 + (u32)temp_2 * 3);
            u32 i1 = *(u32*)(temp_5 + (u32)temp_2 * 3 + 1);
            u32 i2 = *(u32*)(temp_5 + (u32)temp_2 * 3 + 2);
            v6 = (f32*)(((u8*)(u32)temp_7) + i0 * 0x30 + 0x20);
            v1 = (f32*)(((u8*)(u32)temp_7) + i1 * 0x30 + 0x20);
            v2 = (f32*)(((u8*)(u32)temp_7) + i2 * 0x30 + 0x20);
        }
        temp_f8 = v1[0] - v6[0];
        temp_f7 = v1[1] - v6[1];
        temp_f4 = v1[2] - v6[2];
        temp_f5 = v2[0] - v6[0];
        temp_f2 = v2[1] - v6[1];
        temp_f0 = v2[2] - v6[2];
        sp10 = temp_f8; sp14 = temp_f7; sp18 = temp_f4;
        sp20 = temp_f5; sp24 = temp_f2; sp28 = temp_f0;
        temp_f3 = temp_f4 * temp_f5 - temp_f8 * temp_f0;
        var_f0 = temp_f7 * temp_f0 - temp_f4 * temp_f2;
        temp_f2_2 = temp_f8 * temp_f2 - temp_f7 * temp_f5;
        sp4 = temp_f3; sp0 = var_f0; sp8 = temp_f2_2;
        temp_f12 = var_f0 * var_f0 + temp_f3 * temp_f3 + temp_f2_2 * temp_f2_2;
        if (temp_f12 <= 1.1920929e-7f) {
            sp0 = sp4 = sp8 = 0.0f;
        } else {
            if (var_f0 != var_f0) {
                var_f0 = func_003F3E80((u32*)((u8*)spA4 + temp_9), (u32*)(temp_5 + (u32)temp_2 * 3 + 2), (void*)(u32)v6, temp_7, (void*)(u32)v2, temp_9, temp_f12);
            }
            temp_f1 = 1.0f / var_f0;
            sp0 *= temp_f1;
            sp8 *= temp_f1;
            sp4 *= temp_f1;
        }

        if (sp4 > 0.975f) {
            *(u32*)((u8*)a0p + 0x1024) = (u32)-1;
            if (temp_20 == (*(u32*)((u8*)a0p + 0x1030) + 1)) {
                *(u32*)((u8*)a0p + 0x1024) = 0;
            } else if (temp_20 == (*(u32*)((u8*)a0p + 0x102C) + 1)) {
                *(u32*)((u8*)a0p + 0x1024) = 1;
            }
            if (*(s32*)((u8*)a0p + 0x1024) >= 0) {
                if (D_0042E880 == 0) { volatile s32 i = 1; do { i--; } while (i != -1); D_0042E880 = 1; }
                D_0049B4C0[0] = v2[0]; D_0049B4C0[1] = v2[1]; D_0049B4C0[2] = v2[2];
                D_0049B4C0[3] = v1[0]; D_0049B4C0[4] = v1[1]; D_0049B4C0[5] = v1[2];
                D_0049B4D8[0] = v6[0]; D_0049B4D8[1] = v6[1]; D_0049B4D8[2] = v6[2];
                temp_20 = *(u32*)((u8*)spA4 + temp_9) + 1;
                {
                    s32 temp_2_2 = func_00358E98(D_0049B400, 3, D_0049B4C0, 4, D_0049B490, D_0049B4C0);
                    if (temp_2_2 >= 3) {
                        sp10 = sp14 = sp18 = 0.0f;
                        var_f20 = 999999.9f;
                        func_0020FE18(&sp10, 0, temp_2_2, &sp40);
                        if (temp_2_2 > 0) {
                            s32 var_6 = temp_2_2;
                            f32 *var_3 = D_0049B400;
                            s32 var_7 = 0;
                            do {
                                ((u32*)(u32)sp10)[0] = var_3[0];
                                ((u32*)(u32)sp10)[1] = var_3[1];
                                ((u32*)(u32)sp10)[2] = var_3[2];
                                if (var_3[2] < var_f20) var_f20 = var_3[2];
                                var_3 += 3;
                                var_6 -= 1;
                                var_7 += 12;
                            } while (var_6 != 0);
                        }
                        sp30 = v2[0]; sp34 = v2[2]; sp38 = v2[1];
                        sp50 = v6[0]; sp54 = v1[2]; sp58 = v1[1];
                        sp60 = v6[0]; sp64 = v6[2]; sp68 = v6[1];
                        func_00359318(&sp30, &sp50, &sp60, &sp70, &sp60);
                        func_00356B70(a0p, (f32**)&sp10, &sp70, var_f20);
                        if ((u32)(u32)sp10 < (u32)sp14) {
                            u32 tmp = (u32)sp10 + 0xC;
                            while ((u32)tmp < (u32)sp14) tmp += 0xC;
                        }
                        temp_3_3 = (s32)(((s32)(u32)sp18 - (s32)(u32)sp10) * 0xAAAAAAABu) >> 2;
                        if (temp_3_3 != 0) {
                            if (temp_3_3 * 0xC != 0) {
                                func_002B2028((f32*)(u32)sp10);
                            } else {
                                *(f32*)(u32)sp10 = (f32)*(s32*)((u8*)D_0040E618 - 4);
                                *(s32*)((u8*)D_0040E618 - 4) = (s32)(u32)sp10;
                            }
                        }
                    }
                }
            }
        }
        var_16 += 2;
    }
}
