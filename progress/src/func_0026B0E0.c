extern void func_001D4040(s32 *, const char *);
extern s32 D_0047A140;
extern char D_00479E88[];

void *func_0026B0E0(s32 *arg0, s32 *arg1) {
    s32 sp[4];
    s32 *s0 = arg1;
    s32 *s1 = arg0;
    s32 i;
    func_001D4040(sp, D_00479E88);
    s0 = s0 + 2;
    s1[0] = sp[0];
    s1[1] = (s32)&D_0047A140;
    for (i = 0; i < 8; i++) {
        s1[i + 2] = s0[i];
    }
    return arg0;
}
