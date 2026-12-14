typedef s32 S32;
typedef f32 F32;

extern s32 func_001B2E60(void *, s32);
extern s32 func_001C0088(void *, u32, s32);
extern s32 func_001C0158(void *, s32);
extern s32 func_001E3598(s32, s32);
extern void func_001E3D10(s32, s32, s32);
extern void func_001E3EC0(s32, void *, u32);
extern s32 func_00201350(void);
extern s32 func_001E4280(void);

void func_001BFE20(void *arg0) {
    s32 *s1 = (s32 *)arg0;
    s32 s0, s2, s3, s4, s5;
    s32 v0, v1;
    float f0, f1;
    s32 (*func)(s32);
    s32 *v1_ptr;
    s32 *p2c, *pdc;

    func_001E4280();
    s3 = s1[0x64/4];
    s0 = (s32)((char *)s1 + 0x38);
    v0 = (s32)s1;
    v1 = s0;
    s4 = func_001E3598(v0, v1);
    
    if (s4 == 0) goto L001BFEB4;
    
    v0 = s3 + 1;
    v1 = s1[0x4/4];
    s2 = s1[0x8/4] - v1;
    s2 = s2 >> 2;
    
    // Target: beql s2, zero, label; break in delay slot; then divu; mfhi
    if (s2 == 0) {
        // divide by zero - target executes break 0, 7 in delay slot
    }
    v1 = (u32)v0 % (u32)s2;
    s3 = v1;
    
    func_001E4280();
    v0 = (s32)s1; v1 = s0; s0 = 0;
    func_001E3D10(v0, v1, s0);
    
    func_001E4280();
    v0 = (s32)s1; v1 = (s32)((char *)s1 + 0x50); s0 = s3;
    func_001E3EC0(v0, (void *)v1, s0);

L001BFEB4:
    v1 = s1[0x64/4];
    s5 = 0;
    v1 = s3 ^ v1;
    v0 = (s32)s1;
    s0 = (u32)v1;
    s2 = s5;
    s4 = func_001C0088((void *)v0, s0, s2);
    // sltu s0, zero, s0 -> s0 = (0 < s0) ? 1 : 0
    s0 = (s32)((u32)0 < (u32)s0);
    
    s0 = s1[0x60/4];
    s3 = s4;
    v0 = (s32)s1;
    s2 = s4 ^ s0;
    s3 = func_001C0158((void *)v0, s2);
    s2 = (s32)((u32)0 < (u32)s2);
    
    if (s2 == 0) goto L001BFF8C;
    
    s5 = s4;
    v0 = s1[0x60/4];
    
    if (v0 == -0x64) goto L001BFF1C;
    if (v0 == -2) goto L001BFF1C;
    if (s4 != -2) goto L001BFF5C;
    
L001BFF1C:
    v1_ptr = (s32 *)s1[0x30/4];
    s5 = 1;
    f0 = 1.0f;
    v1_ptr[0x4/4] = 0;
    v1_ptr[0x8/4] = s4;
    *(float *)&v1_ptr[0x10/4] = f0;
    goto L001BFF8C;

L001BFF5C:
    v0 = (s32)s1; s2 = (s32)s1;
    func_001C0158((void *)v0, s2);
    v1_ptr = (s32 *)s1[0x30/4];
    f0 = 1.0f;
    v1_ptr[0x4/4] = s1[0x60/4];
    v1_ptr[0x8/4] = s4;
    *(float *)&v1_ptr[0xC/4] = f0;
    v1_ptr[0x10/4] = 0;

L001BFF8C:
    p2c = (s32 *)s1[0x2C/4];

L001BFF90:
    pdc = (s32 *)p2c[0xDC/4];
    func = (s32 (*)(s32))pdc[0x14/4];
    func((s32)p2c + *(s16 *)((char *)pdc + 0x10));
    
    // First float compare: f0 < 0.2f -> if true, v0=1 else v0=0
    f1 = 0.2f;
    f0 = *(float *)&v1_ptr[0x10/4];
    if (f0 >= f1) goto L001C0038;  // bc1f - branch if false (not less than)
    v0 = 1;
    goto L001C0040;
L001C0038:
    v0 = 0;
L001C0040:
    if (v0 == 0) goto L001C0038_END;
    
    // Second float compare: f0 < 0.9998f
    f0 = *(float *)&v1_ptr[0x10/4];
    f1 = 0.9998f;
    if (f0 >= f1) goto L001C0038_END;
    v1 = 1;
    goto L001C0044;
L001C0038_END:
    v1 = 0;
L001C0044:
    if (v1 == 0) goto L001C0038_END2;
    
    v1_ptr[0x4/4] = 0;
    s5 = 1;
    f0 = 1.0f;
    v1_ptr[0x8/4] = s4;
    *(float *)&v1_ptr[0x10/4] = f0;
    p2c = (s32 *)s1[0x2C/4];
    pdc = (s32 *)p2c[0xDC/4];
    func = (s32 (*)(s32))pdc[0x1C/4];
    func((s32)p2c + *(s16 *)((char *)pdc + 0x18));

L001C0038_END2:
    func_00201350();
    s2 = s1[0x34/4];
    v0 = s5;
    s0 = s1[0x2C/4];
    s2 = s2 << 2;
    s2 = s4 + s2;
    func_001B2E60((void *)s2, s0);
    s1[0x64/4] = s3;
    s1[0x60/4] = s4;
}
