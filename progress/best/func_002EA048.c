typedef struct { float x, y, z; } V3;

typedef struct {
    int *p0;
    int *p4;
} A4S;

typedef struct {
    int *unk18;
    char pad[8];
    A4S *unk24;
} A4;

typedef struct {
    float u0[6];
    float unk18;
    float u1[3];
    V3 unk28;
} S0;

int func_002EA048(S0 *arg0, V3 *arg1, void *arg2, A4 *arg4) {
    int count = *arg4->unk24->p0;
    int index = *arg4->unk24->p4;
    int i = index;
    
    arg0->unk18 = 1e10f;
    (void)arg2;
    
    if (i < count) {
        int *tri_data = arg4->unk18;
        
        do {
            int idx0 = tri_data[i];
            int idx1 = tri_data[i + 1];
            int idx2 = tri_data[i + 2];
            
            float *v0_ptr = (float *)(tri_data + idx0 * 12);
            float *v1_ptr = (float *)(tri_data + idx1 * 12);
            float *v2_ptr = (float *)(tri_data + idx2 * 12);
            
            float f17 = arg1->x;
            float f18 = arg1->y;
            float f16 = arg1->z;
            
            float f1 = v0_ptr[8];
            float f0 = v1_ptr[8];
            float f15 = f0 - f1;
            
            f1 = v0_ptr[9];
            f0 = v1_ptr[9];
            float f14 = f0 - f1;
            
            f1 = v0_ptr[10];
            f0 = v1_ptr[10];
            float f13 = f0 - f1;
            
            f1 = v2_ptr[8];
            f0 = v0_ptr[8];
            float f12 = f0 - f1;
            
            float f3 = f17 * f12;
            float f5 = f18 * f12;
            
            f1 = v2_ptr[9];
            f0 = v0_ptr[9];
            float f11 = f0 - f1;
            float f1_2 = f16 * f11;
            float f4 = f18 * f11;
            
            f0 = v1_ptr[10];
            f1 = v2_ptr[10];
            float f10 = f1 - f0;
            float f8 = f1_2 - f3;
            float f6 = f4 - f5;
            
            float f3_2 = f13 * f8;
            float f0_2 = f17 * f10;
            float f1_3 = f16 * f10;
            float f6_2 = f6 - f4;
            float f5_2 = f5 - f1_3;
            float f0_3 = f15 * f6_2;
            float f1_4 = f14 * f5_2;
            float f0_4 = f0_3 + f1_4;
            float f9 = f0_4 + f3_2;
            
            if (f9 >= 1.0f) {
                float f7 = v1_ptr[8] - v0_ptr[8];
                float f3_3 = f7 * f6_2;
                float f6_3 = v1_ptr[9] - v0_ptr[9];
                float f0_5 = f6_3 * f5_2;
                float f4_2 = v1_ptr[10] - v0_ptr[10];
                float f0_6 = f4_2 * f8;
                float f1_5 = f0_5 - f0_6;
                float f2 = f3_3 + f1_5;
                
                if (f2 >= 0.0f) {
                    float f4_3 = v2_ptr[8] - v0_ptr[8];
                    float f3_4 = f4_3 * f6_2;
                    float f6_4 = v2_ptr[9] - v0_ptr[9];
                    float f0_7 = f6_4 * f5_2;
                    float f4_4 = v2_ptr[10] - v0_ptr[10];
                    float f0_8 = f4_4 * f8;
                    float f1_6 = f0_7 - f0_8;
                    float f3_5 = f3_4 - f0_7;
                    float f0_9 = f15 * f3_5;
                    float f2_2 = f1_6 + f0_9;
                    
                    if (f2_2 >= 0.0f) {
                        if (f2_2 <= f9) {
                            float f4_5 = v1_ptr[8] - v0_ptr[8];
                            float f0_10 = f4_5 * f14;
                            float f2_3 = v1_ptr[9] - v0_ptr[9];
                            float f1_7 = f2_3 * f13;
                            float f4_6 = v1_ptr[10] - v0_ptr[10];
                            float f0_11 = f4_6 * f15;
                            float f1_8 = v2_ptr[8] - v0_ptr[8];
                            float f3_6 = f1_8 * f14;
                            float f5_3 = v2_ptr[9] - v0_ptr[9];
                            float f0_12 = f5_3 * f13;
                            float f1_9 = v2_ptr[10] - v0_ptr[10];
                            float f4_7 = f1_9 * f15;
                            float f7_2 = f0_10 - f1_7;
                            float f3_7 = f3_6 - f1_8;
                            float f0_13 = f4_7 - f0_11;
                            float f1_10 = f15 * f0_13;
                            float f2_4 = f18 * f7_2;
                            float f0_14 = f1_10 + f2_4;
                            float f4_8 = f17 * f3_7;
                            float f0_15 = f0_14 + f4_8;
                            
                            if (f0_15 >= 0.0f) {
                                float f0_16 = f9 + f0_15;
                                if (f0_16 <= f9) {
                                    float f0_17 = f12 * f7_2;
                                    float f1_11 = 1.0f / f9;
                                    float f3_8 = f11 * f3_7;
                                    float f2_5 = f10 * f4_8;
                                    float f1_12 = f1_7 * f13;
                                    float f4_9 = f14 * f12;
                                    float f0_18 = f15 * f12;
                                    float f2_6 = f15 * f10;
                                    float f3_9 = f1_7 - f1_12;
                                    float f1_13 = f1_7 - f4_9;
                                    float f0_19 = f0_17 - f2_6;
                                    float f1_14 = f18 * f3_9;
                                    float f3_10 = f17 * f1_13;
                                    float f2_7 = f1_14 + f3_10;
                                    float f4_10 = f16 * f0_19;
                                    float f0_20 = f2_7 + f4_10;
                                    
                                    if (f0_20 >= 0.0f) {
                                        if (f0_20 < arg0->unk18) {
                                            arg0->unk18 = f0_20;
                                            arg0->unk28.x = f0_17;
                                            arg0->unk28.y = f3_7;
                                            arg0->unk28.z = f0_19;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            
            i += 3;
        } while (i < count);
    }
    
    if (arg0->unk18 == 1e10f) {
        return 0;
    }
    return 1;
}
