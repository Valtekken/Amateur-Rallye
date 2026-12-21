void *func_0027CD58(void *arg0, void *arg1, void *arg2) {
    // Force exact stack spill pattern - use stack array to force spills
    f32 stack_vars[6];  // 6 floats = 24 bytes, frame -0x20 leaves 8 bytes padding
    // stack_vars[0] = c0 (sp+0)
    // stack_vars[1] = c1 (sp+4)
    // stack_vars[2] = c2 (sp+8)
    // stack_vars[3] = d0 (sp+12) - but target has d0@10, d1@14, d2@18
    // Let me match target exactly with separate variables
    
    f32 sp18, sp14, sp10, sp4, sp8, sp0;  // exact spill slots
    
    f32 *a = (f32 *)((u8 *)arg1 + 0x144);
    f32 *e = (f32 *)((u8 *)arg1 + 0x180);
    f32 *t7 = (f32 *)((u8 *)arg1 + 0x174);
    f32 *v = (f32 *)arg2;
    f32 *out = (f32 *)arg0;
    
    // Load in target order: v[2], a[2], v[1], a[1], v[0], a[0]
    f32 v2 = v[2];
    f32 a2 = a[2];
    sp18 = v2 - a2;  // d2 -> sp+18
    
    f32 v1 = v[1];
    f32 a1 = a[1];
    sp14 = v1 - a1;  // d1 -> sp+14
    
    f32 v0 = v[0];
    f32 a0 = a[0];
    sp10 = v0 - a0;  // d0 -> sp+10
    
    // Load e and t7
    f32 e0 = e[0];
    f32 e2 = e[2];
    f32 t7_2 = t7[2];
    f32 e1 = e[1];
    f32 t7_1 = t7[1];
    f32 t7_0 = t7[0];
    
    // Compute cross - use spilled d values
    sp4 = e2 * sp10 - e0 * sp18;  // c1 = e2*d0 - e0*d2 -> sp+4
    sp8 = e0 * sp14 - e1 * sp10;  // c2 = e0*d1 - e1*d0 -> sp+8
    sp0 = e1 * sp18 - e2 * sp14;  // c0 = e1*d2 - e2*d1 -> sp+0
    
    // Add to t7 and store in permuted order
    out[0] = t7_2 + sp0;
    out[2] = t7_1 + sp8;
    out[1] = t7_0 + sp4;
    
    return arg0;
}
