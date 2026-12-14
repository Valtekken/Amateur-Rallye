extern s32 func_002518D8(void *, void *);
extern f32 func_001CF4C0(f32 *);
extern f32 D_004264A0;
extern f32 D_00478468;

s32 func_0024E848(void *arg1, void *arg2) {
    f32 sp[16];
    void *s3 = arg1;
    void *s1 = (char *)s3 + 0x8;
    void *v0 = *(void **)arg2;
    void *s2 = *(void **)((char *)v0 + 0xC);
    void *a2 = *(void **)((char *)arg2 + 0x4);
    void *v1 = *(void **)((char *)a2 + 0xC);
    
    f32 f0 = *(f32 *)((char *)s3 + 0x8);
    f32 f3 = *(f32 *)((char *)s1 + 0x4);
    f32 f2 = *(f32 *)s2;
    f32 f4 = *(f32 *)((char *)s2 + 0x4);
    f0 = f0 * f2;
    f3 = f3 * f4;
    f2 = *(f32 *)((char *)s2 + 0x8);
    f4 = *(f32 *)((char *)s1 + 0xC);
    f32 f1 = *(f32 *)((char *)s1 + 0x8);
    f1 = f1 * f2;
    f0 = f0 + f3;
    f2 = D_004264A0;
    f0 = f0 + f1;
    f1 = f0 + f4;
    
    s32 a0 = 0;
    if (f2 <= f1) a0 = 1;
    else if (f1 <= -f2) a0 = -1;
    
    f0 = *(f32 *)s1;
    f2 = *(f32 *)v1;
    f4 = *(f32 *)((char *)v1 + 0x4);
    f3 = *(f32 *)((char *)s1 + 0x4);
    f0 = f0 * f2;
    f2 = *(f32 *)((char *)v1 + 0x8);
    f3 = f3 * f4;
    f1 = *(f32 *)((char *)s1 + 0x8);
    f4 = *(f32 *)((char *)s1 + 0xC);
    f1 = f1 * f2;
    f0 = f0 + f3;
    f2 = D_004264A0;
    f0 = f0 + f1;
    f1 = f0 + f4;
    
    s32 v1_sign = 0;
    if (f2 <= f1) v1_sign = 1;
    else if (f1 <= -f2) v1_sign = -1;
    
    if (a0 != 0 && v1_sign != 0 && a0 != v1_sign) {
        sp[4] = *(f32 *)((char *)v1 + 0x0) - *(f32 *)s2;
        sp[5] = *(f32 *)((char *)v1 + 0x4) - *(f32 *)((char *)s2 + 0x4);
        sp[6] = *(f32 *)((char *)v1 + 0x8) - *(f32 *)((char *)s2 + 0x8);
        f32 len = func_001CF4C0(&sp[4]);
        if (len < D_00478468) {
            sp[4] = 0.0f;
            sp[5] = 0.0f;
            sp[6] = 0.0f;
        } else {
            sp[4] = sp[4] / len;
            sp[5] = sp[5] / len;
            sp[6] = sp[6] / len;
        }
        f32 n0 = *(f32 *)s1;
        f32 n1 = *(f32 *)((char *)s1 + 0x4);
        f32 n2 = *(f32 *)((char *)s1 + 0x8);
        f32 n3 = *(f32 *)((char *)s1 + 0xC);
        f32 t0 = *(f32 *)s2;
        f32 t1 = *(f32 *)((char *)s2 + 0x4);
        f32 t2 = *(f32 *)((char *)s2 + 0x8);
        f32 s0 = sp[4];
        f32 s1_local = sp[5];
        f32 s2_local = sp[6];
        f32 num = n3 + (n0 * t0 + n1 * t1 + n2 * t2);
        f32 den = (n0 * s0 + n1 * s1_local + n2 * s2_local);
        f32 scale = -num / den;
        f32 sx = s0 * scale;
        f32 sy = s1_local * scale;
        f32 sz = s2_local * scale;
        sp[10] = sz;
        sp[8] = sx;
        sp[9] = sy;
        sp[2] = *(f32 *)((char *)s2 + 0x8) + sz;
        sp[0] = *(f32 *)s2 + sx;
        sp[1] = *(f32 *)((char *)s2 + 0x4) + sy;
        s32 ret = func_002518D8(s3, &sp[0]);
        if (ret != 0) return 1;
    }
    return 0;
}
