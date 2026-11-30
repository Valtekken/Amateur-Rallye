typedef struct { f32 x, y, z, w; } V;

void func_00235BB0(void *arg0, void *arg1, void *arg2, void *arg3) {
    V d, u, vn;
    
    char *a1_plus8 = (char *)arg1 + 8;
    char *a0_plus8 = (char *)arg0 + 8;
    
    f32 temp_f11 = *(f32 *)a0_plus8;
    f32 temp_f13 = *(f32 *)a1_plus8;
    f32 temp_f10 = *(f32 *)((char *)a0_plus8 + 4);
    f32 temp_f14 = *(f32 *)((char *)a1_plus8 + 4);
    f32 temp_f9 = *(f32 *)((char *)a0_plus8 + 8);
    f32 temp_f15 = *(f32 *)((char *)a1_plus8 + 8);
    
    void *temp_2_2 = *(void **)arg0;
    void *temp_3 = *(void **)arg1;
    
    f32 temp_f6 = temp_f11 * temp_f13 + temp_f10 * temp_f14 + temp_f9 * temp_f15;
    
    f32 temp_f1 = *(f32 *)temp_2_2 - *(f32 *)temp_3;
    f32 temp_f2 = *(f32 *)((char *)temp_2_2 + 4) - *(f32 *)((char *)temp_3 + 4);
    
    f32 temp_f3 = temp_f13 * temp_f6;
    f32 temp_f4 = temp_f14 * temp_f6;
    d.x = temp_f1;
    f32 temp_f0 = temp_f15 * temp_f6;
    d.y = temp_f2;
    f32 temp_f7 = temp_f11 - temp_f3;
    vn.x = temp_f3;
    f32 temp_f8 = temp_f10 - temp_f4;
    vn.y = temp_f4;
    vn.z = temp_f0;
    
    f32 temp_f5 = *(f32 *)((char *)temp_2_2 + 8) - *(f32 *)((char *)temp_3 + 8);
    f32 temp_f0_2 = temp_f9 - temp_f0;
    u.x = temp_f7;
    u.y = temp_f8;
    d.z = temp_f5;
    u.z = temp_f0_2;
    
    f32 temp_f2_2 = *(f32 *)temp_2_2 - *(f32 *)temp_3;
    f32 temp_f1_2 = temp_f2 * temp_f8 + temp_f1 * temp_f7 + temp_f5 * temp_f0_2;
    temp_f1_2 = temp_f1_2 / (temp_f6 * temp_f6 - 1.0f);
    f32 temp_f0_3 = *(f32 *)((char *)temp_2_2 + 4) - *(f32 *)((char *)temp_3 + 4);
    d.x = temp_f2_2;
    f32 temp_f3_2 = *(f32 *)((char *)temp_2_2 + 8) - *(f32 *)((char *)temp_3 + 8);
    d.y = temp_f0_3;
    f32 temp_f11_2 = temp_f11 * temp_f1_2;
    d.z = temp_f3_2;
    f32 temp_f10_2 = temp_f10 * temp_f1_2;
    f32 temp_f9_2 = temp_f9 * temp_f1_2;
    u.x = temp_f11_2;
    u.y = temp_f10_2;
    u.z = temp_f9_2;
    
    f32 temp_f7_2 = *(f32 *)((char *)temp_2_2 + 8) + temp_f9_2;
    f32 temp_f4_2 = *(f32 *)((char *)temp_2_2 + 4) + temp_f10_2;
    f32 temp_f0_4 = *(f32 *)temp_2_2 + temp_f11_2;
    *(f32 *)((char *)arg2 + 8) = temp_f7_2;
    f32 temp_f2_3 = temp_f2_2 * temp_f13 + temp_f0_3 * temp_f14 + temp_f3_2 * temp_f15 + temp_f1_2 * temp_f6;
    *(f32 *)((char *)arg2 + 4) = temp_f4_2;
    *(f32 *)arg2 = temp_f0_4;
    d.x = temp_f0_4;
    f32 temp_f6_2 = *(f32 *)((char *)arg1 + 8) * temp_f2_3;
    f32 temp_f3_3 = *(f32 *)((char *)arg1 + 16) * temp_f2_3;
    d.y = temp_f4_2;
    f32 temp_f5_2 = *(f32 *)((char *)arg1 + 12) * temp_f2_3;
    d.z = temp_f7_2;
    u.x = temp_f6_2;
    u.z = temp_f3_3;
    u.y = temp_f5_2;
    f32 temp_f2_4 = *(f32 *)((char *)temp_3 + 8) + temp_f3_3;
    f32 temp_f1_3 = *(f32 *)((char *)temp_3 + 4) + temp_f5_2;
    f32 temp_f0_5 = *(f32 *)temp_3 + temp_f6_2;
    *(f32 *)((char *)arg3 + 8) = temp_f2_4;
    *(f32 *)((char *)arg3 + 4) = temp_f1_3;
    *(f32 *)arg3 = temp_f0_5;
    d.x = temp_f0_5;
    d.y = temp_f1_3;
    d.z = temp_f2_4;
}
