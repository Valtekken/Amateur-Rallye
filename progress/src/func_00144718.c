extern void func_001D4040(void *, const char *);
extern char D_0044BDF8[];
extern char D_0044CC40[];

void *func_00144718(void *arg0) {
    u32 tmp[4];
    s32 *p = (s32 *)arg0;
    func_001D4040(tmp, D_0044BDF8);
    p[0] = -1;
    p[3] = (p[5] = 0);
    p[1] = (s32)tmp[0];
    p[0] = -1;
    p[2] = (s32)D_0044CC40;
    func_001D4040(p + 5, (const char *)0);
    return p;
}
