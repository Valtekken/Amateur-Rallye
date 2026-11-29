typedef struct {
    f32 field_00[4];
    f32 field_10[4];
    f32 field_20[4];
    f32 field_30[4];
    f32 field_40[4];
    s32 field_50;
    s32 field_54;
    s32 field_58;
    s32 field_5C;
    s32 field_60;
    s32 field_64;
    s32 field_68;
    s32 field_6C;
    s32 field_70;
    s32 field_74;
    s32 field_78;
    s32 field_7C;
    s32 field_80;
    s32 field_84;
    s32 field_88;
    s32 field_8C;
    s32 field_90;
    s32 field_94;
    s32 field_98;
    s32 field_9C;
    s32 field_A0;
    s32 field_A4;
    s32 field_A8;
    s32 field_AC;
    s32 field_B0;
    s32 field_B4;
    s32 field_B8;
    s32 field_BC;
    s32 field_C0;
    s32 field_C4;
    s32 field_C8;
    f32 field_CC;
    s32 field_D0;
    s32 field_D4;
} S_func_00148B60_arg0;

typedef struct {
    void *field_4C;
    s32 field_50;
} S_func_00148B60_arg1;

extern void func_002060F8(void *, void *, void *);
extern void func_00205CE0(void *, s32);
extern void func_0029B4C8(void *, void *, void *, f32);
extern f32 func_001E3610(s32, void *);
extern void func_002624A0(s32, void *, f32, void *);
extern s32 func_00262838(void);
extern u64 D_0040E790;
extern u64 D_0040E810;

void func_00148C88(S_func_00148B60_arg0 *arg0, S_func_00148B60_arg1 *arg1, s32 arg2) {
    // Force exact stack frame: 0xA0 = 160 bytes
    // 4 float arrays = 64 bytes, plus some padding
    f32 sp0[4];   // 0x00-0x0F
    f32 sp10[4];  // 0x10-0x1F
    f32 sp20[4];  // 0x20-0x2F
    f32 sp30[4];  // 0x30-0x3F
    
    f32 f20 = 1.0f;
    f32 f21 = 0.5f;
    f32 f22 = 1.0f;
    
    if (arg0->field_D0 != 0) {
        arg0->field_CC = arg0->field_CC * 1.03f;
    }
    
    if (arg0->field_C0 >= 2) {
        f22 = 0.7f;
    }
    
    s32 state = arg0->field_C4;
    
    if (state >= 6) {
        return;
    }
    
    // switch using jump table
    switch (state) {
        case 0: {
            void *ptr = arg1->field_4C;
            func_002060F8(ptr, 0, 0);
            
            f32 *src1 = (f32 *)((u8 *)arg0 + 0x94);
            f32 *src2 = (f32 *)((u8 *)arg0 + 0xAC);
            f32 *dst1 = (f32 *)((u8 *)ptr + 0x50);
            f32 *dst2 = (f32 *)((u8 *)ptr + 0x10);
            
            dst1[0] = src1[0];
            dst1[1] = src1[1];
            dst1[2] = f20;
            dst1[3] = src1[2];
            
            dst2[0] = src2[0];
            dst2[1] = src2[1];
            dst2[2] = src2[2];
            dst2[3] = src2[3];
            
            s32 *counter = (s32 *)((u8 *)ptr + 0x88);
            *counter = *counter + 1;
            
            func_00205CE0(ptr, arg0->field_BC);
            
            if (arg0->field_C0 < 2) {
                dst1[0] = src1[0];
                dst1[1] = src1[1];
                dst1[2] = f20;
                dst1[3] = src1[2];
            } else {
                f32 *src3 = (f32 *)((u8 *)arg0 + 0xA0);
                dst1[0] = src1[0] + src3[0];
                dst1[1] = src1[1] + src3[1];
                dst1[2] = f20;
                dst1[3] = src1[2] + src3[2];
            }
            arg0->field_C4 = 1;
            return;
        }
        case 1: {
            void *ptr = arg1->field_4C;
            u64 val1 = *(u64 *)((u8 *)ptr + 0x10);
            u64 val2 = *(u64 *)((u8 *)ptr + 0x18);
            *(u64 *)((u8 *)&sp0[0] + 0x10) = val1;
            *(u64 *)((u8 *)&sp0[0] + 0x18) = val2;
            
            sp0[0] = f21;
            
            f32 *dst = (f32 *)((u8 *)ptr + 0x10);
            dst[0] = sp0[0];
            dst[1] = sp0[1];
            dst[2] = sp0[2];
            dst[3] = sp0[3];
            
            s32 *counter = (s32 *)((u8 *)ptr + 0x88);
            *counter = *counter + 1;
            
            func_0029B4C8((void *)&arg0->field_00[0], arg1, ptr, f22 + f21);
            arg0->field_C4 = 2;
            return;
        }
        case 2: {
            void *ptr = arg1->field_4C;
            u64 val1 = *(u64 *)((u8 *)ptr + 0x10);
            u64 val2 = *(u64 *)((u8 *)ptr + 0x18);
            *(u64 *)((u8 *)&sp0[0] + 0x0) = val1;
            *(u64 *)((u8 *)&sp0[0] + 0x8) = val2;
            
            f32 f0 = 1.0f - sp0[3];
            f32 f1 = 0.001f;
            
            if (f0 < f1) {
                arg0->field_C4 = 3;
                return;
            }
            
            func_0015ACE0(sp0[3] + arg0->field_CC, 0.0f, 1.0f);
            
            f32 f6 = 1.0f - f21;
            f32 f5 = sp0[3] - f21;
            f5 = f5 / f6;
            
            if (arg0->field_C0 == 1) {
                f32 *src3 = (f32 *)((u8 *)arg0 + 0xA0);
                f32 *src1 = (f32 *)((u8 *)arg0 + 0x94);
                f32 *src5 = (f32 *)((u8 *)ptr + 0x50);
                
                f32 f4 = f5;
                f32 f1_ = src5[0] * f4;
                f32 f2 = src5[1] * f4;
                f32 f3 = src5[2] * f4;
                
                f32 *dst = (f32 *)((u8 *)ptr + 0x50);
                dst[0] = src1[0] + f1_;
                dst[1] = src1[1] + f2;
                dst[2] = f20;
                dst[3] = src1[2] + f3;
                
                sp30[0] = f1_;
                sp30[1] = f2;
                sp30[2] = f3;
                sp30[3] = src1[3] + f1_;
            }
            
            f32 f0_final = 1.0f + f21;
            func_0029B4C8((void *)&arg0->field_00[0], arg1, ptr, f0_final - (sp0[3] - f6));
            
            f32 *dst2 = (f32 *)((u8 *)ptr + 0x10);
            dst2[0] = sp10[0];
            dst2[1] = sp10[1];
            dst2[2] = sp10[2];
            dst2[3] = sp10[3];
            
            s32 *counter = (s32 *)((u8 *)ptr + 0x88);
            *counter = *counter + 1;
            return;
        }
        case 3: {
            if (arg0->field_D0 == 0) {
                s32 tmp = func_001E4280();
                f32 val = func_001E3610(tmp, &D_0040E790);
                
                s32 tmp2 = func_00262838();
                func_002624A0(tmp2, &D_0040E810, 0.6f * val, 0);
            }
            arg0->field_C4 = 4;
            return;
        }
        case 4: {
            s32 c8 = arg0->field_C8;
            if (c8 >= 0x10 || arg0->field_D0 != 0) {
                if (arg2 == -1) {
                    arg0->field_C8 = 0;
                    arg0->field_C4 = 5;
                    return;
                }
            } else {
                arg0->field_C8 = c8 + 1;
            }
            return;
        }
        case 5: {
            void *ptr = arg1->field_4C;
            u64 val1 = *(u64 *)((u8 *)ptr + 0x10);
            u64 val2 = *(u64 *)((u8 *)ptr + 0x18);
            *(u64 *)((u8 *)&sp0[0] + 0x0) = val1;
            *(u64 *)((u8 *)&sp0[0] + 0x8) = val2;
            
            f32 f1 = 0.0001f;
            if (sp0[3] > f1) {
                func_0015ACE0(sp0[3] - arg0->field_CC, 0.0f, 1.0f);
                
                f32 *dst2 = (f32 *)((u8 *)ptr + 0x10);
                dst2[0] = sp10[0];
                dst2[1] = sp10[1];
                dst2[2] = sp10[2];
                dst2[3] = sp10[3];
                
                s32 *counter = (s32 *)((u8 *)ptr + 0x88);
                *counter = *counter + 1;
                return;
            }
            
            func_002060F8(ptr, 0, 0);
            arg0->field_C4 = 6;
            arg0->field_BC = -1;
            return;
        }
    }
}
