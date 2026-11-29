extern void func_001D4040(void *, const char *);
extern char D_0044BDF8[];
extern char D_0044CC40[];

void *func_00144718(void *arg0) {
    s32 sp[4];
    s32 *p = (s32 *)arg0;
    s32 v;
    void *dst = (char *)p + 0x14;

    func_001D4040(sp, D_0044BDF8);
    p[5] = 0;
    p[3] = 0;
    v = sp[0];
    p[1] = v;
    p[0] = -1;
    p[2] = (s32)D_0044CC40;
    func_001D4040(dst, (const char *)0);
    return arg0;
}
