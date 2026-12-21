extern s32 func_0026C1B0(f32 *, f32, f32, f32);

void func_0026C0E0(f32 *a3_ptr, f32 *t0_ptr, f32 *t1_ptr, f32 f12_val) {
    // Force large stack frame
    f32 stack[0x90/4];
    s32 *istack = (s32*)stack;
    
    // Load all source floats
    f32 a0 = a3_ptr[0];
    f32 a1 = a3_ptr[1];
    f32 a2 = a3_ptr[2];
    f32 a3 = a3_ptr[3];
    
    f32 t0_0 = t0_ptr[0];
    f32 t0_1 = t0_ptr[1];
    f32 t0_2 = t0_ptr[2];
    f32 t0_3 = t0_ptr[3];
    
    f32 t1_0 = t1_ptr[0];
    f32 t1_1 = t1_ptr[1];
    f32 t1_2 = t1_ptr[2];
    f32 t1_3 = t1_ptr[3];
    
    // sp+0x00-0x0C: a3_ptr[0..2]
    stack[0x00/4] = a0;
    stack[0x04/4] = a1;
    stack[0x08/4] = a2;
    
    // sp+0x10-0x1C: sp+0x10 area - 4 floats
    stack[0x10/4] = t0_0;
    stack[0x14/4] = t0_1;
    stack[0x18/4] = t0_2;
    stack[0x1C/4] = t1_0;
    
    // sp+0x20-0x2C: sp+0x20 area - 4 floats
    stack[0x20/4] = t1_1;
    stack[0x24/4] = t1_2;
    stack[0x28/4] = t1_3;
    stack[0x2C/4] = a0;
    
    // sp+0x30: f12_val
    stack[0x30/4] = f12_val;
    // sp+0x34: 0
    istack[0x34/4] = 0;
    
    // sp+0x40-0x4C: sp+0x40 area - 4 floats
    stack[0x40/4] = a1;
    stack[0x44/4] = a2;
    stack[0x48/4] = a3;
    stack[0x4C/4] = f12_val;
    
    // sp+0x50: t0_0
    stack[0x50/4] = t0_0;
    // sp+0x54-0x5C: copies from sp+0x14-0x1C
    stack[0x54/4] = stack[0x14/4];
    stack[0x58/4] = stack[0x18/4];
    stack[0x5C/4] = stack[0x1C/4];
    
    // sp+0x60: t1_0
    stack[0x60/4] = t1_0;
    // sp+0x64-0x6C: copies from sp+0x24-0x2C
    stack[0x64/4] = stack[0x24/4];
    stack[0x68/4] = stack[0x28/4];
    stack[0x6C/4] = stack[0x2C/4];
    
    // sp+0x70: f12_val
    stack[0x70/4] = f12_val;
    // sp+0x74: 0
    istack[0x74/4] = 0;
    
    // Call with sp+0x10 (which is &stack[4])
    func_0026C1B0(&stack[4], t0_0, t0_1, t0_2);
}
