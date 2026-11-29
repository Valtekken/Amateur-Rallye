typedef struct { s32 a0, a4, a8, ac, a10, a14; } A;
typedef struct { u8 pad[0x28]; f32 f28, f2c; } B;

extern void func_00168258(B *);
extern s32 func_00167C38(B *);
extern void func_001683A8(f32 *, B *);
extern s32 func_00168B50(B *);
extern s32 func_001D5F70(void);
extern f32 func_001D5E70(s32, f32, f32);
extern s32 func_00167C70(B *);
extern s32 func_00169B58(s32, B *);
extern void func_00164790(A *, B *, void *, f32 *, void *);
extern f32 func_0016BD70(s32, B *, void *);
extern f32 func_0016A6E0(s32, B *, f32 *, void *);
extern f32 func_0016A288(s32, B *, f32);
extern f32 func_0016A378(s32, B *, f32, f32);
extern f32 func_0016A4D8(s32, B *, f32, f32);
extern void func_00168ED8(B *, f32, f32, f32, f32);

void func_00164440(A *arg0, B *arg1) {
    f32 v[4], w[4];
    f32 f20, f21, f22, f23, f24, f14;
    s32 t2;

    func_00168258(arg1);
    f22 = arg1->f28;
    f21 = arg1->f2c;
    if (func_00167C38(arg1) != 0) {
        f32 sum;
        func_001683A8(v, arg1);
        sum = v[0]*v[0] + v[1]*v[1] + v[2]*v[2];
        if (sum > 0.2f) {
            f20 = 0.0f;
            t2 = func_00168B50(arg1);
            if (t2 <= 0 && (0.5f - f22) > 0.01f) f20 = 0.05f;
            if (t2 >= 2 && (f22 + 0.5f) > 0.01f) f20 = -0.05f;
            f23 = 0.0f;
            f22 += f20;
            f14 = 1.0f;
            f21 = 0.0f;
        } else {
            if (f22 > 0.001f) {
                f22 -= f22 / 100.0f;
            } else {
                f22 = 0.0f;
            }
            f23 = 0.0f;
            f14 = 0.0f;
            f21 = 0.0f;
        }
    } else if (func_00167C70(arg1) != 0) {
        f24 = 0.3f;
        f20 = func_001D5E70(func_001D5F70(), 0.05f, f24);
        if (func_001D5E70(func_001D5F70(), 0.0f, 10.0f) > 5.0f) f20 = -f20;
        f21 = ((f32 (*)(f32, f32, f32))func_0015ACE0)(f21 + f20, f24, 1.0f);
        f23 = 0.0f;
        f14 = 1.0f;
    } else if (func_00169B58(arg0->ac, arg1) != 0) {
        f21 = 0.0f;
        f23 = 1.0f;
        f14 = 0.0f;
    } else {
        f32 *sp10 = &w[0];
        f32 tmp;
        func_00164790(arg0, arg1, (void *)((char *)arg0 + 0x14), v, sp10);
        f22 = func_0016BD70(arg0->a8, arg1, sp10);
        tmp = func_0016A6E0(arg0->a4, arg1, v, (void *)((char *)arg0 + 0x14));
        f21 = func_0016A288(arg0->a0, arg1, tmp);
        f23 = func_0016A378(arg0->a0, arg1, tmp, f22);
        f14 = func_0016A4D8(arg0->a0, arg1, f23, f22);
        if (f23 > 0.0f) f21 = 0.0f;
        if (f14 > 0.1f) f23 = 0.0f;
    }
    func_00168ED8(arg1, f21, f23, f14, f22);
}
