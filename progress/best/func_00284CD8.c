// Attempt with prototypes in source, 6 args
extern void func_00285848(void*, f32*, f32*);
extern f32 func_003F2F50(f32);
extern f32 func_003F3140(f32);
extern f32 sqrtf(f32);

void func_00284CD8(void *arg0, void *arg1, void *arg2, void *arg3, f32 *arg4, f32 *arg5) {
    // Load from arg4 ($a2/$8) and arg5 ($a3/$9) 
    // but wait: arg0=$a0, arg1=$a1, arg2=$a2, arg3=$a3, arg4=$t0=$8, arg5=$t1=$9
    // So arg4 is $8, arg5 is $9
    
    f32 f3 = arg5[0];   // lwc1 $f3, 0($9)
    f32 f2 = arg4[0];   // lwc1 $f2, 0($8)
    f32 f14 = ((f32*)arg1)[0];  // lwc1 $f14, 0($18) - arg1 is in $18 (saved $a1)
    f32 f13 = ((f32*)arg1)[1];  // lwc1 $f13, 4($18)
    f32 f7 = ((f32*)arg2)[0];   // lwc1 $f7, 0($16) - arg2 is in $16 (saved $a2)
    f32 f6 = ((f32*)arg2)[1];   // lwc1 $f6, 4($16)
    f32 f12 = ((f32*)arg1)[2];  // lwc1 $f12, 8($18)
    f32 f5 = ((f32*)arg2)[2];   // lwc1 $f5, 8($16)
    f32 f8 = arg4[2];           // lwc1 $f8, 8($8)
    f32 f0 = arg4[1];           // lwc1 $f0, 4($8)
    f32 f4 = arg5[1];           // lwc1 $f4, 4($9)
    f32 f11 = arg5[2];          // lwc1 $f11, 8($9)
    
    // sub.s $f2, $f2, $f3
    f2 = f2 - f3;
    // sub.s $f7, $f14, $f7
    f7 = f14 - f7;
    // sub.s $f6, $f13, $f6
    f6 = f13 - f6;
    // sub.s $f5, $f12, $f5
    f5 = f12 - f5;
    // sub.s $f8, $f8, $f11
    f8 = f8 - f11;
    // sub.s $f0, $f0, $f4
    f0 = f0 - f4;
    
    // mul.s $f1, $f7, $f7
    f32 f1 = f7 * f7;
    // mul.s $f9, $f6, $f6
    f32 f9 = f6 * f6;
    // mul.s $f10, $f5, $f5
    f32 f10 = f5 * f5;
    
    // lui $1, (0x34000000 >> 16); mtc1 $1, $f3 -> f3 = 1.1920929e-7f
    f32 eps = 1.1920929e-7f;
    
    // add.s $f1, $f1, $f9; add.s $f1, $f1, $f10
    f1 = f1 + f9 + f10;
    
    // Store to stack
    // swc1 $f2, 0x20($sp); swc1 $f0, 0x24($sp); swc1 $f8, 0x28($sp)
    // swc1 $f14, 0($sp); swc1 $f13, 4($sp); swc1 $f12, 8($sp)
    // swc1 $f7, 0x10($sp); swc1 $f6, 0x14($sp); swc1 $f5, 0x18($sp)
    
    // c.le.s $f1, $f3
    if (f1 <= eps) {
        // sw $0, 0x10($sp); sw $0, 0x14($sp); sw $0, 0x18($sp)
        f7 = 0; f6 = 0; f5 = 0;
    } else {
        // c.eq.s $f0, $f0; bc1t .L00284DD8 (always taken for NaN check)
        // jal sqrtf; mov.s $f12, $f1
        f32 len = sqrtf(f1);
        // lui $1, (0x3F800000 >> 16); mtc1 $1, $f1 -> f1 = 1.0f
        f1 = 1.0f;
        // div.s $f1, $f1, $f0
        f1 = 1.0f / f0;
        // lwc1 $f3, 0x10($sp); lwc1 $f2, 0x14($sp); lwc1 $f0, 0x18($sp)
        // mul.s $f3, $f3, $f1; mul.s $f0, $f0, $f1; mul.s $f2, $f2, $f1
        // swc1 $f3, 0x10($sp); swc1 $f0, 0x18($sp); swc1 $f2, 0x14($sp)
        f32 t1 = f7 * f1;
        f32 t2 = f6 * f1;
        f32 t3 = f5 * f1;
        // store back to stack
        f7 = t1; f6 = t2; f5 = t3;
    }
    
    // Second vector
    // lwc1 $f1, 0x20($sp); lwc1 $f2, 0x24($sp); lwc1 $f0, 0x28($sp)
    // mul.s $f1, $f1, $f1; mul.s $f2, $f2, $f2; mul.s $f0, $f0, $f0
    f32 a = f2 * f2;
    f32 b = f0 * f0;
    f32 c = f8 * f8;
    // lui $1, (0x34000000 >> 16); mtc1 $1, $f3 -> eps again
    // add.s $f1, $f1, $f2; add.s $f12, $f1, $f0
    f32 len2 = a + b + c;
    // c.le.s $f12, $f3
    if (len2 <= eps) {
        f2 = 0; f0 = 0; f8 = 0;
    } else {
        // c.eq.s $f0, $f0; bc1t .L00284E68
        // jal sqrtf
        f32 len = sqrtf(len2);
        // lui $1, (0x3F800000 >> 16); mtc1 $1, $f1 -> 1.0f
        f1 = 1.0f;
        // div.s $f1, $f1, $f0
        f1 = 1.0f / f0;  // f0 is loaded from stack (c)
        // lwc1 $f3, 0x20($sp); lwc1 $f2, 0x24($sp); lwc1 $f0, 0x28($sp)
        // mul.s $f3, $f3, $f1; mul.s $f0, $f0, $f1; mul.s $f2, $f2, $f1
        f32 t1 = f2 * f1;
        f32 t2 = f0 * f1;
        f32 t3 = f8 * f1;
        f2 = t1; f0 = t2; f8 = t3;
    }
    
    // daddu $4, $17, $0; addiu $5, $29, 0x10; jal func_00285848; addiu $6, $29, 0x20
    // func_00285848(arg0, &stack[0x10], &stack[0x20])
    f32 sp10[3], sp20[3];
    sp10[0] = f7; sp10[1] = f6; sp10[2] = f5;
    sp20[0] = f2; sp20[1] = f0; sp20[2] = f8;
    func_00285848(arg0, sp10, sp20);
    
    // lwc1 $f4, 0($16); mov.s $f21, $f0; lwc1 $f7, 0x10($17); lwc1 $f5, 0x8($16)
    f32 f4_new = ((f32*)arg2)[0];
    f32 f21 = 0; // placeholder, gets mov.s $f21, $f0 after call
    f32 f7_new = ((f32*)arg0)[4]; // 0x10($17)
    f32 f5_new = ((f32*)arg2)[2];
    // sub.s $f2, $f4, $f7
    f2 = f4_new - f7_new;
    // sub.s $f1, $f5, $f6  -- wait, $f6 is from earlier?
    // Actually $f6 was loaded from 0x18($17) -> arg0[6]
    f32 f6_new = ((f32*)arg0)[6];
    f1 = f5_new - f6_new;
    // mul.s $f0, $f2, $f2
    f0 = f2 * f2;
    // lwc1 $f20, 0x44($sp) -- zero
    // lwc1 $f22, 0x34($17) -- arg0[13]
    f32 f22 = ((f32*)arg0)[13];
    // mul.s $f3, $f1, $f1
    f3 = f1 * f1;
    // sw $0, 0x54($sp)
    // swc1 $f1, 0x38($sp); swc1 $f4, 0x40($sp); swc1 $f5, 0x48($sp)
    // swc1 $f7, 0x50($sp)
    // add.s $f0, $f0, $f20 (f20 is 0)
    // swc1 $f2, 0x30($sp)
    // add.s $f12, $f0, $f3
    f12 = f0 + f3;
    // sw $0, 0x54($sp)
    // swc1 $f6, 0x58($sp)
    // swc1 $f2, 0x30($sp)
    
    // c1 0xC0044; c.eq.s $f1, $f1; nop; bc1t .L00284F1C
    // swc1 $f20, 0x34($sp); jal sqrtf; nop; mov.s $f1, $f0
    f32 temp = sqrtf(f12);
    
    // lui $1, (0x41F00000 >> 16); mtc1 $1, $f0 -> 32.0f
    // lui $1, (0x3F800000 >> 16); mtc1 $1, $f2 -> 1.0f
    // mul.s $f1, $f1, $f0
    f1 = temp * 32.0f;
    // c.lt.s $f1, $f2; nop; bc1tl .L00284F40; mov.s $f1, $f2
    if (f1 < 1.0f) f1 = 1.0f;
    
    // lui $1, (0x42C80000 >> 16); mtc1 $1, $f0 -> 100.0f
    // lui $1, (0x3D4CCCCD >> 16); ori $1, $1, (0x3D4CCCCD & 0xFFFF); mtc1 $1, $f2 -> 1/75.0f = 0.01333...
    // div.s $f0, $f1, $f0
    f0 = f1 / 100.0f;
    // c.lt.s $f0, $f2; nop; bc1tl .L00284F68; mov.s $f0, $f2
    if (f0 < 0.01333333f) f0 = 0.01333333f;
    
    // lui $1, (0x3F000000 >> 16); mtc1 $1, $f1 -> 0.5f
    // nop; c.lt.s $f1, $f0; nop; bc1tl .L00284F84; mov.s $f0, $f1
    if (0.5f < f0) f0 = 0.5f;
    
    // mul.s $f2, $f21, $f0
    f2 = f21 * f0;
    // abs.s $f1, $f22
    f1 = f22 >= 0 ? f22 : -f22;
    // abs.s $f0, $f2
    f0 = f2 >= 0 ? f2 : -f2;
    // c.lt.s $f1, $f0; nop; bc1fl .L00284FB4; mov.s $f22, $f2
    if (f1 < f0) f22 = f2;
    // c.lt.s $f2, $f20; nop; bc1fl .L00284FB4; add.s $f22, $f22, $f24; sub.s $f22, $f22, $f24
    // f20 is 0, f24 is arg0[21]
    if (f2 < 0) {
        f22 = f22 + ((f32*)arg0)[21];
        f22 = f22 - ((f32*)arg0)[21];
    }
    
    // abs.s $f0, $f22
    f0 = f22 >= 0 ? f22 : -f22;
    // c.lt.s $f25, $f0; nop; bc1f .L00284FE8; nop; mtc1 $0, $f0; nop; c.lt.s $f22, $f0; nop; bc1f .L00284FE4; mov.s $f1, $f25; neg.s $f1, $f1
    // f25 is arg0[22]
    f32 f25 = ((f32*)arg0)[22];
    if (f25 < f0) {
        f0 = 0;
        if (f22 < 0) {
            f1 = -f25;
        }
    }
    // mov.s $f22, $f1
    f22 = f1;
    
    // jal func_003F2F50; mov.s $f12, $f22
    f32 r1 = func_003F2F50(f22);
    // mov.s $f21, $f0
    f21 = r1;
    
    // jal func_003F3140; mov.s $f12, $f22
    f32 r2 = func_003F3140(f22);
    
    // lwc1 $f20, 0x20($sp); mov.s $f12, $f22
    // lwc1 $f1, 0x28($sp)
    // mul.s $f20, $f20, $f21
    // mul.s $f1, $f1, $f0
    // jal func_003F3140; sub.s $f20, $f20, $f1; mov.s $f21, $f0
    f32 sp20_0 = sp20[0];
    f32 sp20_2 = sp20[2];
    sp20_0 = sp20_0 * f21;
    sp20_2 = sp20_2 * r2;
    f32 r3 = func_003F3140(f22);
    sp20_0 = sp20_0 - sp20_2;
    f21 = r3;
    
    // jal func_003F2F50; mov.s $f12, $f22
    f32 r4 = func_003F2F50(f22);
    
    // lwc1 $f1, 0x20($sp); mul.s $f3, $f20, $f20
    // lwc1 $f2, 0x28($sp); mul.s $f1, $f1, $f21
    // sw $0, 0x34($sp); mul.s $f2, $f2, $f0
    f32 sp20_0_old = sp20[0];
    f32 sp20_2_old = sp20[2];
    f3 = sp20_0 * sp20_0;
    f1 = sp20_0_old * f21;
    f32 f5_zero = 0;
    f2 = sp20_2_old * r4;
    // lui $1, (0x34000000 >> 16); mtc1 $1, $f4 -> eps
    // lwc1 $f5, 0x34($sp); swc1 $f20, 0x30($sp)
    // add.s $f1, $f1, $f2; add.s $f3, $f3, $f5; mul.s $f0, $f1, $f1
    // add.s $f12, $f3, $f0
    f1 = f1 + f2;
    f3 = f3 + f5_zero;
    f0 = f1 * f1;
    f12 = f3 + f0;
    
    // c.le.s $f12, $f4; nop; bc1f .L00285078
    // swc1 $f1, 0x38($sp); swc1 $f5, 0x38($sp); b .L002850C4; swc1 $f5, 0x30($sp)
    if (f12 <= eps) {
        // swc1 $f1, 0x38($sp); swc1 $f5, 0x38($sp)
        f32 val = f1;
        f32 val2 = f5_zero;
    } else {
        // c1 0xC0004; c.eq.s $f0, $f0; nop; bc1t .L00285094; nop; jal sqrtf; nop
        f32 len = sqrtf(f0);
        // lui $1, (0x3F800000 >> 16); mtc1 $1, $f1 -> 1.0f
        f1 = 1.0f;
        // div.s $f1, $f1, $f0
        f1 = 1.0f / len;
        // lwc1 $f3, 0x30($sp); lwc1 $f2, 0x34($sp); lwc1 $f0, 0x38($sp)
        // mul.s $f3, $f3, $f1; mul.s $f0, $f0, $f1; mul.s $f2, $f2, $f1
        // swc1 $f3, 0x30($sp); swc1 $f0, 0x38($sp); swc1 $f2, 0x34($sp)
    }
    
    // lwc1 $f0, 0x30($sp); lwc1 $f3, 0x38($sp)
    // mul.s $f0, $f0, $f23; mul.s $f3, $f3, $f23
    // f23 is arg0[20] (0x54/4=21? wait)
    // lwc1 $f2, 0x0($16); lwc1 $f1, 0x34($sp)
    // add.s $f2, $f2, $f0; lwc1 $f5, 0x4($sp); add.s $f4, $f4, $f3
    // swc1 $f0, 0x60($sp); swc1 $f5, 0x4($18); mul.s $f1, $f1, $f23
    // swc1 $f2, 0x0($18); swc1 $f4, 0x8($18); swc1 $f22, 0x34($17)
    // ... restore and return
}
