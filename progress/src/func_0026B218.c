extern void func_001D4040(void *, const char *);
extern char D_00479E98[];
extern s32 D_0047A108;

s32 func_0026B218(void *arg0) {
    s32 sp[4];
    s32 *p = (s32 *)arg0;
    func_001D4040(sp, D_00479E98);
    p[0] = sp[0];
    p[1] = (s32)&D_0047A108;
    p[2] = 1;
    p[3] = 1;
    p[4] = 1;
    p[5] = 0;
    p[6] = 0;
    p[7] = -1;
    p[8] = -1;
    p[9] = -1;
    p[10] = -1;
    p[11] = -1;
    p[12] = -1;
    p[13] = -1;
    p[14] = -1;
    *(f32 *)((u8 *)arg0 + 0x3C) = 0.3f;
    *(f32 *)((u8 *)arg0 + 0x40) = 1.0f;
    return (s32)arg0;
}
