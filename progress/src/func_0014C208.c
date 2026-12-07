extern char D_0044C468[];
extern char D_0044C800[];
extern void func_001D4040(void *a0, const char *a1);

void *func_0014C208(void *arg0) {
    s32 sp[4];
    s32 *p = (s32 *)arg0;
    func_001D4040(sp, D_0044C468);
    p[1] = sp[0];
    p[0] = -1;
    p[2] = (s32)D_0044C800;
    *(f32 *)(p + 13) = 0.0333333f;
    p[3] = 0;
    p[12] = 0;
    p[14] = 0;
    p[15] = 0;
    p[16] = 0;
    p[17] = 0;
    p[18] = 0;
    p[19] = 0;
    p[20] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    return arg0;
}
