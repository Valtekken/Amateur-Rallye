extern s32 func_001930D8(s32, s32);
extern s32 func_00193138(s32, s32);
extern void *func_001933A0(s32, s32);
extern s32 func_00193400(s32, s32);
extern s32 func_00193B60(void);
extern void func_001D4040(void *, const char *);
extern void func_0021E4F0(void *);
extern int func_003FA310(char *, const char *, ...);

extern char D_0044BC40[];
extern char D_0044BC48[];
extern s32 D_0040E5F8;
extern s32 D_0048D730;

void func_0014ADF0(s32 *arg0, s32 *arg1) {
    char buf[16];
    if (func_00193138(func_00193B60(), arg0[3]) == 0) {
        func_0021E4F0(arg1);
    }
    if (arg1[0x4C / 4] != 0) {
        f32 *r = (f32 *)func_001933A0(func_00193B60(), arg0[3]);
        ((f32 *)arg0)[5] = r[0];
        ((f32 *)arg0)[6] = r[1];
        arg0[7] = func_00193400(func_00193B60(), arg0[3]);
        func_003FA310(buf, D_0044BC40, func_001930D8(func_00193B60(), arg0[3]));
        func_001D4040(arg0 + 8, buf);
        if (D_0040E5F8 == 0) {
            func_001D4040(&D_0048D730, D_0044BC48);
            D_0040E5F8 = 1;
        }
        arg0[9] = D_0048D730;
        {
            s32 p = arg1[1];
            if (p != 0) {
                f32 *q = (f32 *)(p + 0xC);
                struct {
                    f32 x, y, z;
                } tmp;
                tmp.x = ((f32 *)arg0)[5];
                tmp.y = ((f32 *)arg0)[6];
                tmp.z = 0.0f;
                q[0] = tmp.x;
                q[1] = tmp.y;
                q[2] = tmp.z;
            }
        }
    }
}
