typedef struct {
    u8 unk_00[0x10];
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
} S_arg0;

typedef struct {
    u8 unk_00[0x20];
    f32 unk_20;
    f32 unk_24;
    f32 unk_28;
    f32 unk_2C;
    f32 unk_30;
    f32 unk_34;
    f32 unk_38;
    f32 unk_3C;
    f32 unk_40;
    f32 unk_44;
    f32 unk_48;
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
    f32 unk_58;
    f32 unk_5C;
} S_arg1_4C;

typedef struct {
    u8 unk_00[0x4C];
    S_arg1_4C *unk_4C;
} S_arg1;

void func_0014B8B0(S_arg0 *arg0, S_arg1 *arg1) {
    s32 temp_s0;
    S_arg1_4C *temp_s2;
    S_arg1_4C *temp_s3;
    S_arg1_4C *temp_s4;
    S_arg1_4C *temp_s5;
    S_arg1_4C *temp_s6;
    f32 sp_00, sp_04, sp_08, sp_0C;
    f32 sp_10, sp_14, sp_18, sp_1C;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f0_2;
    f32 temp_f2_2;
    f32 temp_f8_2;
    f32 temp_f5_2;
    f32 temp_f0_3;
    f32 temp_f1_2;

    if (arg1->unk_4C != NULL) {
        temp_s0 = func_001E4280();
        temp_s2 = func_001E3820(temp_s0, (void *)((u8 *)arg0 + 0x2C), (void *)((u8 *)arg0 + 0x30));
        if (temp_s2 != NULL) {
            temp_s3 = arg1->unk_4C;
            
            sp_04 = 0.0f;
            sp_08 = 0.0f;
            sp_00 = 1.0f;
            sp_0C = 0.0f;
            
            temp_s3->unk_20 = sp_00;
            temp_s3->unk_24 = sp_04;
            temp_s3->unk_28 = sp_08;
            temp_s3->unk_2C = sp_0C;
            
            sp_00 = 0.0f;
            sp_04 = 1.0f;
            sp_08 = 0.0f;
            sp_0C = 0.0f;
            
            temp_s4 = (S_arg1_4C *)((u8 *)temp_s3 + 0x10);
            temp_s4->unk_20 = sp_00;
            temp_s4->unk_24 = sp_04;
            temp_s4->unk_28 = sp_08;
            temp_s4->unk_2C = sp_0C;
            
            sp_04 = 0.0f;
            sp_08 = 1.0f;
            sp_0C = 0.0f;
            
            temp_s5 = (S_arg1_4C *)((u8 *)temp_s3 + 0x20);
            temp_s5->unk_20 = sp_00;
            temp_s5->unk_24 = sp_04;
            temp_s5->unk_28 = sp_08;
            temp_s5->unk_2C = sp_0C;
            
            sp_04 = 0.0f;
            sp_08 = 0.0f;
            sp_0C = 1.0f;
            
            temp_s6 = (S_arg1_4C *)((u8 *)temp_s3 + 0x30);
            temp_s6->unk_20 = sp_00;
            temp_s6->unk_24 = sp_04;
            temp_s6->unk_28 = sp_08;
            temp_s6->unk_2C = sp_0C;

            temp_f21 = arg0->unk_18;
            temp_f0 = arg0->unk_1C - temp_f21;
            temp_f1 = arg0->unk_20 + 1.1920929e-7f;
            temp_f2 = temp_f0 / temp_f1;
            
            temp_f3 = *(f32 *)((u8 *)temp_s2 + 0x10);
            temp_f4 = temp_f3 + 0.075f;
            temp_f5 = temp_f4 / 1.075f;
            temp_f6 = temp_f5 * arg0->unk_24;
            temp_f7 = temp_f2 * temp_f6;
            temp_f8 = temp_f7 * 0.5f;
            temp_f22 = temp_f21 + temp_f8;
            
            temp_s3->unk_20 = 1.0f;
            temp_s3->unk_24 = 0.0f;
            temp_s3->unk_28 = 0.0f;
            temp_s3->unk_2C = 0.0f;
            
            temp_s4->unk_20 = 0.0f;
            temp_s4->unk_24 = 1.0f;
            temp_s4->unk_28 = 0.0f;
            temp_s4->unk_2C = 0.0f;
            
            temp_s5->unk_20 = 0.0f;
            temp_s5->unk_24 = 0.0f;
            temp_s5->unk_28 = 1.0f;
            temp_s5->unk_2C = 0.0f;
            
            temp_s6->unk_20 = 0.0f;
            temp_s6->unk_24 = 0.0f;
            temp_s6->unk_28 = 0.0f;
            temp_s6->unk_2C = 1.0f;

            temp_f0 = func_003F3140(temp_s4, temp_s5, temp_s6, temp_f22);
            
            sp_10 = temp_f0 * 0.0f;
            sp_14 = temp_f0 * 1.0f;
            sp_18 = temp_f0 * 0.0f;
            
            temp_f0_2 = func_003F2F50(temp_f22);
            sp_1C = temp_f0_2;
            
            temp_f2 = 2.0f * sp_14;
            temp_f5 = 2.0f * sp_18;
            temp_f8 = 2.0f * sp_10;
            
            temp_f12 = temp_f2 * sp_14;
            temp_f1 = temp_f5 * sp_18;
            temp_f11 = temp_f2 * temp_f0_2;
            temp_f10 = temp_f5 * temp_f0_2;
            temp_f2_2 = temp_f2 * sp_10;
            temp_f7 = temp_f8 * sp_10;
            temp_f9 = temp_f5 * sp_10;
            temp_f8_2 = temp_f8 * temp_f0_2;
            temp_f5_2 = temp_f5 * sp_14;
            
            temp_s3->unk_20 = 1.0f - (temp_f12 + temp_f1);
            temp_s3->unk_24 = temp_f2_2 - temp_f10;
            temp_s3->unk_28 = temp_f9 + temp_f11;
            temp_s3->unk_2C = 0.0f;
            
            temp_s4->unk_20 = temp_f2_2 + temp_f10;
            temp_s4->unk_24 = 1.0f - (temp_f7 + temp_f1);
            temp_s4->unk_28 = temp_f5_2 - temp_f8_2;
            temp_s4->unk_2C = 0.0f;
            
            temp_s5->unk_20 = temp_f9 - temp_f11;
            temp_s5->unk_24 = temp_f5_2 + temp_f8_2;
            temp_s5->unk_28 = 1.0f - (temp_f7 + temp_f12);
            temp_s5->unk_2C = 0.0f;
            
            temp_s6->unk_20 = 0.0f;
            temp_s6->unk_24 = 0.0f;
            temp_s6->unk_28 = 0.0f;
            temp_s6->unk_2C = 1.0f;
            
            temp_f0_3 = arg0->unk_14;
            temp_f1_2 = arg0->unk_10;
            
            temp_s3->unk_50 = temp_f1_2;
            temp_s3->unk_54 = temp_f0_3;
            temp_s3->unk_58 = 0.0f;
            temp_s3->unk_5C = 1.0f;
        }
    }
}
