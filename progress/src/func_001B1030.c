extern void func_001D4040(void *, const char *);
extern char D_00472CC0[];
extern char D_00473B90[];

void *func_001B1030(void *arg0) {
    s32 sp[4];
    s32 *p = (s32 *)arg0;
    s32 *p30;
    s32 *p3c;
    s32 *p48;

    func_001D4040(sp, D_00472CC0);
    p30 = p + 12;
    p3c = p + 15;
    p48 = p + 18;
    p[1] = sp[0];
    p[0] = -1;
    p[2] = (s32)D_00473B90;
    p[3] = 0;
    p[4] = 0;
    p[12] = 0;
    p30[1] = 0;
    p30[2] = 0;
    p[15] = 0;
    ((float *)p3c)[1] = 1.0f;
    p3c[2] = 0;
    ((float *)p)[18] = 1.0f;
    p48[1] = 0;
    p48[2] = 0;
    ((float *)p)[21] = 1.0f;
    ((float *)p)[22] = 3.0f;
    return arg0;
}
