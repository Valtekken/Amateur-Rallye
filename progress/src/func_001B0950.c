extern void func_001D4040(void *, const char *);
extern char D_00472CA8[];
extern char D_00473BD0[];

void *func_001B0950(void *arg0) {
    s32 sp[4];
    s32 *p = (s32 *)arg0;
    s32 *p0c;
    s32 *p18;

    func_001D4040(sp, D_00472CA8);
    p0c = p + 3;
    p18 = p + 6;
    p[1] = sp[0];
    p[0] = -1;
    p[2] = (s32)D_00473BD0;
    p[3] = 0;
    p0c[1] = 0;
    p0c[2] = 0;
    p[6] = 0;
    ((float *)p18)[2] = 1.0f;
    p18[1] = 0;
    ((float *)p)[9] = 100.0f;
    ((float *)p)[10] = 15.0f;
    p[11] = 0;
    return arg0;
}
