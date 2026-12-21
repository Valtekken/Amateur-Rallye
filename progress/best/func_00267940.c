extern void func_00266138(void *, void *, void *, void *, void *, void *);

void func_00267940(void *arg0, void *arg1) {
    f32 *a0 = (f32 *)arg0;
    f32 *a1 = (f32 *)arg1;
    
    f32 *m1 = a0 + 0x28/4;   // a0 + 0x28
    f32 *m2 = a0 + 0xBC/4;   // a0 + 0xBC
    f32 *out = a0 + 0x128/4; // a0 + 0x128
    
    // Store first 3 floats from a1 to out[0..2]
    out[0] = a1[0];
    out[1] = a1[1];
    out[2] = a1[2];
    
    // Stack frame: 0x100 bytes
    // Stack slots at offsets from $sp:
    // 0x70-0x78: first 3 results
    // 0x7C-0x84: second 3 results  
    // 0x88-0x90: third 3 results
    // 0x40-0x5F: unaligned copy temp
    // 0xA0-0xB8: after call results
    // 0x10-0x30: more unaligned copy temp
    
    // First matrix multiply block - results at stack 0x70, 0x74, 0x78
    f32 r00 = m2[1] * m1[3] + a0[47] * a0[10] + m2[2] * m1[6];
    f32 r01 = m2[3] * a0[10] + m2[4] * m1[3] + m2[5] * m1[6];
    f32 r02 = m2[6] * a0[10] + m2[7] * m1[3] + m2[8] * m1[6];
    
    // Second block - results at stack 0x7C, 0x80, 0x84
    f32 r10 = m2[4] * m1[4] + a0[47] * m1[5] + m2[5] * m1[6];
    f32 r11 = m2[4] * m1[4] + m2[5] * m1[5] + m2[6] * m1[6];
    f32 r12 = m2[6] * m1[4] + m2[7] * m1[5] + m2[8] * m1[6];
    
    // Third block - results at stack 0x88, 0x8C, 0x90
    f32 r20 = m2[2] * m1[4] + a0[47] * m1[5] + m2[3] * m1[6];
    f32 r21 = m2[3] * m1[4] + m2[4] * m1[5] + m2[5] * m1[6];
    f32 r22 = m2[5] * m1[4] + m2[6] * m1[5] + m2[7] * m1[6];
    
    // Use stack pointers for unaligned copies and call
    void *p0 = &r00;
    void *p1 = &r01;
    void *p2 = &r02;
    void *p3 = &r10;
    void *p4 = &r11;
    void *p5 = &r12;
    
    func_00266138(p0, p1, p2, p3, p4, p5);
    
    // More math after call - skip for now
    (void)r20; (void)r21; (void)r22;
    (void)m1; (void)m2; (void)out;
}
