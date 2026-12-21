typedef struct {
    s32 unk00;
    f32 unk04;
    char pad_08[0x8];  // 0x08-0x0F
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
} Elem;

typedef struct {
    s32 unk00;
    f32 unk04;
    char pad_08[0x8];  // 0x08-0x0F
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
} Rec;

typedef struct {
    Elem *unk110;
} Arg0;

extern s32 D_0048D534;
extern Rec D_0042E4E0[16];
extern f32 D_0042E868[4];

extern void func_001CA568(f32 *, f32 *, f32 *);
extern void func_001CB258(f32 *, f32 *, f32 *);
extern f32 func_003F3E80(f32);

void func_00342F10(void *arg0, f32 *arg1, f32 *arg2) {
    Arg0 *a0 = (Arg0 *)arg0;
    Elem *base = a0->unk110;
    s32 start = base->unk00;
    s32 end = base->unk04;
    s32 count = (end - start) >> 6;
    
    if (count == 0) return;
    
    // Exact stack layout to match target: 0x1A0 bytes
    f32 sp_00[16];
    f32 sp_40[16];
    f32 sp_80[16];
    f32 sp_C0[3];
    s32 flag1;
    s32 flag2;
    s32 loop_idx;
    
    D_0048D534 = 0;
    flag1 = 0;
    flag2 = 0;
    loop_idx = start;
    
    // Target register mapping:
    // s3 = arg1
    // s5 = loop index (start)
    // s6 = end
    // s0 = base + start + 0x2C (points to elem->unk2C)
    // fp = arg1 + 0x10
    // s7 = arg1 + 0x20
    // s4 = arg1 + 0x30
    // s1 = D_0042E4E0 + idx*0x40
    // s2 = s1 + 0x2C
    
    Elem *s0 = (Elem *)((u8 *)base + start + 0x2C);
    s32 s5 = start;
    s32 s6 = end;
    Rec *s1;
    Rec *s2;
    
    // Epsilon loaded into $f20 like target
    f32 eps = 1.1920929e-07f;
    
    if (s5 != s6) {
        do {
            // Target: sll $v0, $v0, 6; addu $s1, $v0, $a0
            s32 idx = D_0048D534 << 6;
            s1 = (Rec *)((u8 *)&D_0042E4E0[0] + idx);
            s2 = (Rec *)((u8 *)s1 + 0x2C);
            
            // Copy element to rec - match target's load/store sequence exactly
            Elem *elem = (Elem *)((u8 *)s0 - 0x2C);
            
            // lw $v1, -0x2c($s0); sw $v1, ($s1)
            s1->unk00 = elem->unk00;
            
            // lwc1 $f0, -0x28($s0); swc1 $f0, 4($s1)
            s1->unk04 = elem->unk04;
            
            // lq $2, -0x1C($s0); sq $2, 0x10($s1) - 4 floats at once
            *(u64 *)&s1->unk10 = *(u64 *)&elem->unk10;
            *(u64 *)((u8 *)&s1->unk10 + 8) = *(u64 *)((u8 *)&elem->unk10 + 8);
            
            // lwc1 $f0, -0xC($s0); swc1 $f0, 0x20($s1)
            s1->unk20 = elem->unk20;
            
            // lwc1 $f1, -0x8($s0); swc1 $f1, 0x4($a0) where a0 = s1+0x20
            s1->unk24 = elem->unk24;
            
            // lwc1 $f0, -0x4($s0); swc1 $f0, 0x8($a0)
            s1->unk28 = elem->unk28;
            
            // lwc1 $f1, 0x0($s0); swc1 $f1, 0x2C($s1)
            s1->unk2C = elem->unk2C;
            
            // lwc1 $f0, 0x4($s0); swc1 $f0, 0x4($s2) where s2 = s1+0x2C
            s1->unk30 = elem->unk30;
            
            // lwc1 $f1, 0x8($s0); swc1 $f1, 0x8($s2)
            s1->unk34 = elem->unk34;
            
            s32 sw = s1->unk00;
            
            if (sw == 0) {
                if (flag1 == 0) {
                    flag1 = 1;
                    sp_80[0] = arg1[0];  sp_80[1] = arg1[1];  sp_80[2] = arg1[2];  sp_80[3] = arg1[3];
                    sp_80[4] = arg1[4];  sp_80[5] = arg1[5];  sp_80[6] = arg1[6];  sp_80[7] = arg1[7];
                    sp_80[8] = arg1[8];  sp_80[9] = arg1[9];  sp_80[10] = arg1[10]; sp_80[11] = arg1[11];
                    sp_80[12] = 0.0f;    sp_80[13] = 0.0f;    sp_80[14] = 0.0f;    sp_80[15] = arg1[15];
                    func_001CB258(sp_80, sp_40, sp_C0);
                }
                func_001CA568(sp_80, &s1->unk20, sp_C0);
                f32 x = sp_C0[0];
                f32 y = sp_C0[1];
                f32 z = sp_C0[2];
                f32 xx_yy = x * x + y * y;
                f32 len2 = xx_yy + z * z;
                if (len2 > eps) {
                    f32 divisor;
                    if (xx_yy != xx_yy) {
                        divisor = func_003F3E80(len2);
                    } else {
                        divisor = xx_yy;
                    }
                    f32 inv = 1.0f / divisor;
                    sp_C0[0] = x * inv;
                    sp_C0[2] = z * inv;
                    sp_C0[1] = y * inv;
                } else {
                    sp_C0[0] = 0.0f;
                    sp_C0[1] = 0.0f;
                    sp_C0[2] = 0.0f;
                }
                s1->unk20 = sp_C0[0];
                s1->unk24 = sp_C0[1];
                s1->unk28 = sp_C0[2];
            } else if (sw == 1) {
                if (flag2 == 0) {
                    flag2 = 1;
                    func_001CB258(arg2, sp_80, sp_C0);
                }
                sp_C0[0] = elem->unk2C - arg2[12];
                sp_C0[1] = elem->unk30 - arg2[13];
                sp_C0[2] = elem->unk34 - arg2[14];
                func_001CA568(sp_80, sp_C0, sp_C0);
                s1->unk2C = sp_C0[0];
                s1->unk30 = sp_C0[1];
                s1->unk34 = sp_C0[2];
            }
            
            D_0048D534++;
            s5 += 0x40;
            s0 = (Elem *)((u8 *)s0 + 0x40);
        } while (s5 != s6);
    }
    
    if (flag2 == 0) {
        func_001CB258(arg2, sp_80, sp_C0);
    }
    func_001CA568(sp_80, arg2, sp_C0);
    D_0042E868[0] = sp_C0[0];
    D_0042E868[1] = sp_C0[1];
    D_0042E868[2] = sp_C0[2];
}
