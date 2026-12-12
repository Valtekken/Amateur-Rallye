extern s32 func_001930D8(s32, s32);
extern s32 func_00193138(s32, s32);
extern void *func_001931C0(s32, s32);
extern f32 func_00193220(s32, s32);
extern f32 func_00193280(s32, s32);
extern f32 func_001932E0(s32, s32);
extern s32 func_00193B60(void);
extern void func_001D4040(void *, const char *);
extern void func_0021E4F0(void *);
extern int func_003FA310(char *, const char *, ...);
extern void *func_001E3820(s32, void *, void *);
extern s32 func_001E4280(void);
extern char D_0044BC40[], D_0044BC48[];
extern s32 D_0040E5FC, D_0048D738;

void func_0014B6C8(s32 *arg0, s32 *arg1) {
    char buf[16];
    f32 *r;
    s32 p;
    void *e;
    f32 v;
    s32 *out;

    if (func_00193138(func_00193B60(), arg0[3]) == 0) {
        func_0021E4F0(arg1);
    }
    r = (f32 *)func_001931C0(func_00193B60(), arg0[3]);
    ((f32 *)arg0)[4] = r[0];
    ((f32 *)arg0)[5] = r[1];
    ((f32 *)arg0)[6] = func_00193220(func_00193B60(), arg0[3]);
    ((f32 *)arg0)[7] = func_00193280(func_00193B60(), arg0[3]);
    ((f32 *)arg0)[8] = func_001932E0(func_00193B60(), arg0[3]);
    func_003FA310(buf, D_0044BC40, func_001930D8(func_00193B60(), arg0[3]));
    func_001D4040(arg0 + 0xB, buf);
    if (D_0040E5FC == 0) {
        func_001D4040(&D_0048D738, D_0044BC48);
        D_0040E5FC = 1;
    }
    arg0[0xC] = D_0048D738;
    out = arg0 + 0xC;
    p = arg1[0x4C / 4];
    if (p != 0) {
        struct { f32 x, y, z; } tmp;
        f32 *q = (f32 *)(p + 0x50);
        tmp.x = ((f32 *)arg0)[4];
        tmp.y = ((f32 *)arg0)[5];
        tmp.z = 0.0f;
        q[0] = tmp.x;
        q[1] = tmp.y;
        q[2] = tmp.z;
        q[3] = 1.0f;
    }
    e = func_001E3820(func_001E4280(), arg0 + 0xB, out);
    if (e != 0) {
        v = *(f32 *)(*(void **)((char *)e + 8) + 0xC) * 60.0f / 6.283185f;
        ((f32 *)arg0)[9] = v;
        if (v < 1.0f) {
            ((f32 *)arg0)[9] = 1000.0f;
        }
    }
}
