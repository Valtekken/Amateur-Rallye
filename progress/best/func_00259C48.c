extern float D_00479C98;
extern float D_00479C9C;
extern void func_0023E888(void *, float *);

void *func_00259C48(void *arg0, void *unused, void *arg2, float fparg0) {
    float sp[20];
    float *a3 = arg2;
    float *v0 = (float *)arg2 + 3;
    float *t0 = (float *)*(unsigned int *)((unsigned char *)arg2 + 0x4C);
    float *a1 = t0 + 0x11C / 4;
    float *s0 = arg0;
    
    float f13, f0, f10, f7;
    float f12, f5, f3;
    float f8, f9, f5_2;
    float f1, f4, f6, f2;
    float f0_3, f1_2, f2_2, f0_4;
    float f3_3, f4_2, f1_3;
    float f2_3, f0_5, f3_4;
    
    f13 = v0[0];
    f0 = t0[0x24 / 4];
    f10 = v0[2];
    f7 = v0[1];
    
    f12 = fparg0 * f0;
    f5 = f10 * f12;
    f3 = f13 * f12;
    f12 = f7 * f12;
    
    sp[6] = f5;
    sp[4] = f3;
    sp[5] = f12;
    
    f8 = t0[0x11C / 4] + f3;
    f9 = a1[1] + f12;
    f5_2 = a1[2] + f5;
    
    sp[0] = f8;
    sp[1] = f9;
    sp[2] = f5_2;
    
    f1 = f8 * f13 + f9 * f7 + f5_2 * f10;
    f4 = D_00479C98 * D_00479C9C;
    
    if (f1 < f4) {
        f0 = f10 * f1;
        f6 = a3[0x20 / 4];
        f2 = f13 * f1;
        f3 = f7 * f1;
        
        sp[6] = f0;
        sp[4] = f2;
        sp[5] = f3;
        sp[2] = f5_2 - f0;
        sp[0] = f8 - f2;
        sp[1] = f9 - f3;
        
        f0_3 = a3[0x20 / 4];
        f1_2 = f10 * f0_3;
        f2_2 = f13 * f0_3;
        f0_4 = f7 * f0_3;
        
        f3_3 = f1_2 * D_00479C9C;
        sp[18] = f1_2;
        f4_2 = f2_2 * D_00479C9C;
        sp[16] = f2_2;
        f1_3 = f0_4 * D_00479C9C;
        sp[17] = f0_4;
        f2_3 = f3_3 * f7;
        sp[14] = f3_3;
        f0_5 = f4_2 * f7;
        sp[12] = f4_2;
        f3_4 = f1_3 * f7;
        sp[13] = f1_3;
        f4_2 = f2_3 * f6;
        sp[10] = f2_3;
        f1_3 = f0_5 * f6;
        sp[8] = f0_5;
        f6 = f3_4 * f6;
        sp[9] = f3_4;
        sp[6] = f4_2;
        sp[4] = f1_3;
        sp[5] = f6;
        
        func_0023E888(a3, &sp[4]);
    }
    
    ((float *)s0)[0] = sp[0];
    ((float *)s0)[1] = sp[1];
    ((float *)s0)[2] = sp[2];
    return s0;
}
