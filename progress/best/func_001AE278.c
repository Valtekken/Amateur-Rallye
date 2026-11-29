extern f32 func_0015ACB0(void);
extern void func_001CA568(f32 *, void *, void *);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32, void *);
extern f32 func_003F2F50(f32);
extern f32 func_003F3140(void *, void *, f32);
extern f32 func_003F3E80(f32);

typedef struct V3 { f32 x, y, z; } V3;

void *func_001AE278(void *arg0, void *arg1, void *arg2) {
    V3 *out = (V3 *)arg0;
    V3 *in2 = (V3 *)arg2;
    u8 *a1 = (u8 *)arg1;
    f32 sp0 = 0.0f, sp4 = 1.0f, sp8 = 0.0f;
    out->x = 0.0f; /* set at end */
    if (*(s32 *)(a1 + 0x11C) == 1) {
        u8 *e0 = a1 + 0xE0, *b0 = a1 + 0xB0, *bc = a1 + 0xBC;
        f32 dx = *(f32 *)(e0 + 0) - *(f32 *)(b0 + 0);
        f32 dy = *(f32 *)(e0 + 4) - *(f32 *)(b0 + 4);
        f32 dz = *(f32 *)(e0 + 8) - *(f32 *)(b0 + 8);
        f32 len = dx * dx + dy * dy + dz * dz;
        /* c1 0xC0044 sqrt.s $f1,$f12 ; NaN -> func_003F3E80 */
        f32 s = __builtin_sqrtf(len);
        f32 varf21 = 0.0f, tempf20, varf21_2, *p, *q, *r, *s4; void *node; u8 *list; f32 mat[16]; f32 tmp[4]; f32 half;
        (void)s; (void)varf21; (void)tempf20; (void)varf21_2; (void)p; (void)q; (void)r; (void)s4; (void)node; (void)list; (void)mat; (void)tmp; (void)half;
        (void)func_0015ACB0; (void)func_001CA568; (void)func_002B1FC0; (void)func_002B2028; (void)func_003D2910; (void)func_003F2F50; (void)func_003F3140; (void)func_003F3E80; (void)in2; (void)bc;
    }
    out->x = sp0; out->y = sp4; out->z = sp8;
    return arg0;
}
