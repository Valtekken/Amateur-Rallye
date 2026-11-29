extern s32 func_001E4280(void);
extern s32 func_001E3650(s32, s32);
extern void func_001D4040(char *, const char *);
extern s32 func_001918C0(s32);
extern s32 func_00191908(s32);
extern s32 func_00191950(s32);
extern s32 func_00192190(s32, s32);
extern s32 func_00193B60(void);
extern s32 func_001E3598(s32, s32 *);
extern void func_0021E4F0(s32);
extern s32 *D_002AD5A8(s32);
extern void func_001E33C8(s32, s32 *, s32);
extern void func_001E3D10(s32, s32 *, s32);
extern void func_001E3E90(s32, s32 *, f32);
extern s32 func_001E38C8(s32, s32 *);
extern f32 func_001E3610(s32, s32 *);
extern void func_003FA310(void *, const char *, s32);
extern void func_00152720(void *, s32 *, s32 *);
extern s32 D_0044EA80;
extern s32 D_0044F0A0;
extern s32 D_0046F758;
extern s32 D_0046F770;
extern s32 D_0046F788;
extern s32 D_0046F7A0;
extern s32 D_0046F7B0;

typedef struct {
    s32 pad0[3];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 pad1c;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 *unk2C;
    s32 *unk30;
    s32 *unk34;
    s32 pad38[2];
    s32 unk40;
    s32 pad44;
    struct { s32 *pad; s32 *unk4; s32 *unk8; } unk44;
} S;

void func_0017E7F0(S *arg0, s32 arg1) {
    char sp10[0x20];
    s32 sp30;
    s32 sp40;
    s32 sp50;
    f32 var_f20;
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *var_2;
    s32 temp_16_3;
    s32 temp_16_4;
    s32 temp_16_5;
    s32 temp_2_3;
    s32 var_18;
    s32 var_3;
    s32 var_4;
    s32 var_4_2;
    s32 var_3_3;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_6;
    s32 temp_16_7;
    void *temp_4;

    temp_16 = func_001E4280();
    func_001D4040(sp10, (char *)&D_0046F758);
    arg0->unkC = func_001E3650(temp_16, (s32)sp10);
    arg0->unk14 = func_001918C0(func_00193B60());
    arg0->unk24 = func_00191950(func_00193B60());
    arg0->unk28 = func_00191908(func_00193B60()) + arg0->unk24;
    if ((arg0->unk14 == 0) || (temp_16_2 = func_001E4280(), func_001D4040(sp10, (char *)&D_0044EA80), (func_001E3598(temp_16_2, (s32 *)sp10) != 0))) {
        func_0021E4F0(arg1);
    }
    temp_16_3 = arg0->unk14;
    temp_2 = D_002AD5A8(temp_16_3 * 4);
    var_4 = temp_16_3 - 1;
    var_3 = (s32)temp_2;
    if (temp_16_3 != 0) {
        do {
            *(s32 *)var_3 = 0;
            var_4 -= 1;
            var_3 += 4;
        } while (var_4 != -1);
    }
    temp_16_4 = arg0->unk14;
    arg0->unk2C = temp_2;
    temp_2_2 = D_002AD5A8(temp_16_4 * 4);
    var_4_2 = temp_16_4 - 1;
    var_3 = (s32)temp_2_2;
    if (temp_16_4 != 0) {
        do {
            *(s32 *)var_3 = 0;
            var_4_2 -= 1;
            var_3 += 4;
        } while (var_4_2 != -1);
    }
    temp_16_5 = arg0->unk14;
    arg0->unk30 = temp_2_2;
    var_2 = D_002AD5A8(temp_16_5 * 4);
    var_3_3 = temp_16_5 - 1;
    if (temp_16_5 != 0) {
        do {
            *var_2 = 0;
            var_3_3 -= 1;
            var_2 += 1;
        } while (var_3_3 != -1);
    }
    var_18 = 0;
    arg0->unk34 = temp_2_2;
    arg0->unk34 = (s32 *)((temp_16_5) ? var_2 : var_2);
    if (arg0->unk14 > 0) {
        do {
            func_003FA310(sp10, (char *)&D_0044F0A0, var_18);
            func_001D4040((char *)&arg0->unk2C[var_18], sp10);
            func_001E3D10(func_001E4280(), &arg0->unk2C[var_18], 0);
            func_001E33C8(func_001E4280(), &arg0->unk2C[var_18], 0);
            func_003FA310(sp10, (char *)&D_0046F770, var_18);
            func_001D4040((char *)&arg0->unk30[var_18], sp10);
            func_001E3D10(func_001E4280(), &arg0->unk30[var_18], 0);
            func_001E33C8(func_001E4280(), &arg0->unk30[var_18], 0);
            func_003FA310(sp10, (char *)&D_0046F788, var_18);
            func_001D4040((char *)&arg0->unk34[var_18], sp10);
            func_003FA310(sp10, (char *)&D_0046F7A0, var_18);
            func_001D4040(sp10, sp10);
            if (arg0->unkC == 2) {
                temp_16_6 = func_001E4280();
                func_001D4040((char *)&sp30, (char *)&D_0046F7B0);
                if (func_001E38C8(temp_16_6, &sp30) != 0) {
                    temp_16_7 = func_001E4280();
                    func_001D4040((char *)&sp40, (char *)&D_0046F7B0);
                    var_f20 = func_001E3610(temp_16_7, &sp40);
                } else {
                    var_f20 = 90.0f;
                }
                func_001E3E90(func_001E4280(), (s32 *)sp10, var_f20);
                func_001E33C8(func_001E4280(), (s32 *)sp10, 0);
            } else {
                func_001E3E90(func_001E4280(), (s32 *)sp10, 0.0f);
                func_001E33C8(func_001E4280(), (s32 *)sp10, 0);
            }
            temp_2_3 = func_00192190(func_00193B60(), var_18);
            temp_4 = (void *)((char *)arg0 + 0x44);
            sp50 = temp_2_3;
            if (((struct { s32 *pad; s32 *unk4; s32 *unk8; } *)temp_4)->unk4 != ((struct { s32 *pad; s32 *unk4; s32 *unk8; } *)temp_4)->unk8) {
                if (((struct { s32 *pad; s32 *unk4; s32 *unk8; } *)temp_4)->unk4 != NULL) {
                    *((struct { s32 *pad; s32 *unk4; s32 *unk8; } *)temp_4)->unk4 = temp_2_3;
                }
                ((struct { s32 *pad; s32 *unk4; s32 *unk8; } *)temp_4)->unk4 = ((struct { s32 *pad; s32 *unk4; s32 *unk8; } *)temp_4)->unk4 + 1;
            } else {
                func_00152720(temp_4, ((struct { s32 *pad; s32 *unk4; s32 *unk8; } *)temp_4)->unk4, &sp50);
            }
            var_18 += 1;
        } while (var_18 < arg0->unk14);
    }
    arg0->unk40 = 0;
    arg0->unk10 = 0;
    arg0->unk18 = 0;
    arg0->unk20 = 0;
}
