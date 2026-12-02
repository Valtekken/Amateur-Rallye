extern void *func_00201350(void);
extern void func_001CB748(void *, void *, void *, s32);

void func_00290F88(void *arg0) {
    u8 *p = (u8 *)arg0;
    f32 *a = (f32 *)(p + 0x30);
    f32 *b = (f32 *)(p + 0x3C);
    f32 tmp0[3];
    f32 tmp1[3];
    f32 *t1;
    void *base_ptr;
    s32 base;
    f32 v0, v1;
    
    base_ptr = func_00201350();
    base = *(s32 *)base_ptr + 0x90;
    
    v0 = b[0];
    v1 = a[0];
    tmp0[0] = v1 + v0;
    
    b = (f32 *)(p + 0x3C);
    v0 = b[1];
    v1 = a[1];
    tmp0[1] = v1 + v0;
    
    tmp1[0] = 0.0f;
    
    v0 = b[2];
    v1 = a[2];
    tmp0[2] = v1 + v0;
    
    t1 = tmp1;
    t1[1] = 1.0f;
    tmp1[2] = 0.0f;
    
    func_001CB748(a, tmp0, tmp1, base);
}
