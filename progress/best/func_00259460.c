void func_00259460(void *arg0, void *arg1) {
    f32 *a0 = (f32 *)arg0;
    f32 *a1 = (f32 *)arg1;
    
    f32 f20 = a0[0];
    f32 f14 = a0[1];
    f32 f21 = a0[2];
    f32 f13 = a0[3];
    f32 f12 = a1[1];
    f32 f11 = a1[2];
    
    f32 f15 = f21 - a0[0xC/4 + 2];
    f32 f16 = f20 - a0[0x4C/4 + 0xA0/4];
    f32 f17 = f14 - a0[0xC/4 + 1];
    
    f32 f6 = f15 * f12;
    f32 f4 = f16 * f11;
    f32 f3 = f17 * f13;
    f32 f9 = f15 * f13;
    f32 f5 = f17 * f11;
    f32 f10 = f16 * f12;
    
    f32 f2_val = f21 - a0[0x4C/4 + 0x70/4 + 2];
    f32 f1_val = f20 - a0[0x4C/4 + 0xA0/4];
    f32 f0_val = f14 - a0[0x4C/4 + 0x70/4 + 1];
    
    f32 f21_new = f21 - f2_val;
    f32 f20_new = f20 - f1_val;
    f32 f14_new = f14 - f0_val;
    
    f32 f2 = f21_new * f12;
    f32 f0 = f14_new * f13;
    f32 f23 = f14_new * f11;
    f32 f24 = f20_new * f12;
    f32 f1 = f20_new * f11;
    f32 f22 = f21_new * f13;
    
    f32 f3_2 = a0[0x4C/4 + 0x70/4] * f5;
    f32 f8 = a1[1] * f9;
    f32 f4_2 = a1[2] * f5;
    f32 f7 = a1[3] * f9;
    f32 f2_2 = a1[4] * f9;
    f32 f6_2 = a1[2] * f10;
    
    f32 f3_sum = f3_2 + f8;
    f32 f4_sum = f4_2 + f7;
    f32 f0_sum = f0 + f2_2;
    f32 f3_sum2 = f3_sum + f6_2;
    f32 f4_sum2 = f4_sum + a1[5] * f10;
    
    f32 f18 = f3_sum2 * f17;
    f32 f1_mul = f4_sum2 * f16;
    f32 f2_mul = f0_sum * f16;
    f32 f0_2 = f0_sum * f17;
    f32 f3_3 = f3_sum2 * f15;
    f32 f4_3 = f4_sum2 * f15;
    
    f32 f18_new = f18 - f1_mul;
    f32 f2_new = f2_mul - f3_3;
    f32 f4_new = f4_3 - f0_2;
    f32 f19 = a0[0x4C/4 + 0x24/4] + a0[0x24/4];
    f32 f9_2 = a0[0x20/4] + 1.0f;
    f32 f18_mul = f11 * f18_new;
    f32 f2_mul2 = f12 * f2_new;
    f32 f4_mul = f13 * f4_new;
    
    f32 f5_2 = a1[0x1C/4] * f22;
    f32 f10_2 = a1[0x10/4] * f22;
    f32 f2_3 = a1[0x18/4] * f23;
    f32 f1_2 = a0[0x4C/4 + 0x70/4] * f23;
    f32 f8_2 = a1[0xC/4] * f22;
    f32 f3_4 = a1[0x14/4] * f24;
    f32 f7_2 = a1[0x8/4] * f24;
    f32 f0_3 = a1[0x20/4] * f24;
    
    f32 f2_sum = f2_3 + f5_2;
    f32 f1_sum = f1_2 + f10_2;
    f32 f3_sum3 = f3_4 + f8_2;
    f32 f0_sum2 = f0_3 + f7_2;
    f32 f2_sum2 = f2_sum + f0_sum2;
    f32 f1_sum2 = f1_sum + f3_sum3;
    
    f32 f2_store = f2_sum2;
    f32 f1_store = f1_sum2;
    f32 f3_store = f1_sum2 + f6_2;
    
    f32 f5_3 = f2_store * f20_new;
    f32 f6_3 = f1_store * f21_new;
    f32 f2_4 = f2_store * f14_new;
    f32 f0_4 = f3_store * f21_new;
    f32 f3_5 = f3_store * f20_new;
    f32 f1_3 = f1_store * f14_new;
    
    f32 f0_5 = f0_4 - f2_4;
    f32 f5_4 = f5_3 - f6_3;
    f32 f1_4 = f1_3 - f3_5;
    
    f32 f0_6 = f13 * f0_5;
    f32 f5_5 = f12 * f5_4;
    f32 f4_4 = f4_new + f18_mul;
    f32 f1_5 = f11 * f1_4;
    f32 f0_7 = f0_6 + f5_5;
    
    f32 f19_new = f19 + f4_4;
    f32 f9_neg = -f9_2;
    f32 f0_8 = f0_7 + f1_5;
    f32 f19_final = f19_new + f0_8;
    f32 f9_mul = f9_neg * a0[0xD4/4];
    f32 f9_div = f9_mul / f19_final;
    
    f32 f11_new = f11 * f9_div;
    f32 f13_new = f13 * f9_div;
    f32 f12_new = f12 * f9_div;
    
    f32 f10_3 = f17 * f11_new;
    f32 f18_2 = f15 * f13_new;
    f32 f15_2 = f15 * f12_new;
    
    f32 f3_6 = f14_new * f13_new;
    f32 f8_3 = f16 * f12_new;
    f32 f1_6 = f11_new * a0[0x24/4];
    f32 f2_5 = f13_new * a0[0x24/4];
    f32 f0_9 = f12_new * a0[0x24/4];
    
    f32 f15_3 = f20_new * f12_new;
    f32 f16_2 = f16 * f11_new;
    f32 f17_2 = f17 * f13_new;
    f32 f14_2 = f14_new * f11_new;
    f32 f6_4 = a0[0x104/4] + f13_new;
    f32 f1_7 = a0[0x4C/4 + 0x104/4] + f11_new;
    f32 f2_6 = a0[0x4C/4 + 0x110/4] + f12_new;
    
    f32 f7_3 = f7_2 - f20_new;
    f32 f14_3 = f14_2 - f21_new;
    f32 f3_7 = a1[2] - f11_new;
    f32 f4_5 = a0[0x104/4] - f13_new;
    f32 f5_6 = a1[0x4/4] - f12_new;
    
    f32 f1_8 = f1_7 * a0[0x24/4];
    f32 f6_5 = f6_4 * a0[0x24/4];
    f32 f2_7 = f2_6 * a0[0x24/4];
    
    f32 f10_4 = f10_3;
    f32 f18_3 = f18_2;
    f32 f8_4 = f8_3;
    
    f32 f3_8 = f3_7 * a0[0x4C/4 + 0x24/4];
    f32 f4_6 = f4_5 * a0[0x4C/4 + 0x24/4];
    f32 f5_7 = f5_6 * a0[0x4C/4 + 0x24/4];
    
    f32 f9_3 = a1[0x70/4] + f8;
    f32 f4_7 = a0[0x4C/4 + 0x110/4] + f10_4;
    f32 f5_8 = a1[0x4/4] + f18_3;
    f32 f5_9 = a1[0x8/4] + f8_4;
    
    f32 f2_8 = f2 * f4_7;
    f32 f8_5 = f8 * f5_8;
    f32 f1_9 = f1 * f4_7;
    f32 f7_4 = f7 * f5_8;
    f32 f0_10 = f0 * f4_7;
    f32 f3_9 = f3 * f5_8;
    f32 f6_6 = a1[0x20/4] * f5_9;
    f32 f4_8 = a1[0x8/4] * f5_9;
    f32 f5_10 = a1[0x14/4] * f5_9;
    
    f32 f2_9 = f2_8 + f8_5;
    f32 f1_10 = f1_9 + f7_4;
    f32 f0_11 = f0_10 + f3_9;
    f32 f2_10 = f2_9 + f4_8;
    f32 f1_11 = f1_10 + f5_10;
    f32 f0_12 = f0_11 + f6_6;
    
    f32 f0_13 = a1[0x18/4] * f3_8;
    f32 f3_10 = f3_8 * f6_4;
    f32 f2_11 = f2_6 * f3_8;
    f32 f1_12 = f1_7 * f4_6;
    f32 f7_5 = f7_3 * f4_6;
    f32 f0_14 = f0_9 * f4_6;
    f32 f6_7 = f6_4 * f5_7;
    f32 f4_9 = f4_6 * f2_6;
    f32 f5_11 = f5_7 * f1_7;
    
    f32 f0_15 = f0_13 + f3_10;
    f32 f2_12 = f2_11 + f8_5;
    f32 f1_13 = f1_12 + f7_5;
    f32 f0_16 = f0_15 + f6_7;
    f32 f2_13 = f2_12 + f4_9;
    f32 f1_14 = f1_13 + f5_11;
    
    f32 f0_17 = a1[0x18/4] * f3_7;
    f32 f3_11 = f3_7 * f1_7;
    f32 f2_14 = f2_6 * f3_7;
    f32 f8_6 = a1[0x4/4] * f4_5;
    f32 f1_15 = f1_7 * f4_5;
    f32 f7_6 = f7_3 * f4_5;
    f32 f0_18 = f0_9 * f4_5;
    f32 f6_8 = f6_4 * f5_6;
    f32 f4_10 = f4_5 * f2_6;
    f32 f5_12 = f5_6 * f1_7;
    
    f32 f0_19 = f0_17 + f3_11;
    f32 f2_15 = f2_14 + f8_6;
    f32 f1_16 = f1_15 + f7_6;
    f32 f0_20 = f0_19 + f6_8;
    f32 f2_16 = f2_15 + f4_10;
    f32 f1_17 = f1_16 + f5_12;
    
    func_0023E6D8();
    func_0023E7B0();
}
