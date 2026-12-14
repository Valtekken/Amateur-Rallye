extern s32 func_0016F000(void);
extern void *func_0021F4B0(void);
extern s32 func_0021E9C0(s32, void *);
extern void *func_002015D8(void);
extern void func_0023A4E8(void *);
extern void func_0023A528(void *, s32);
extern void func_0023A6D0(void *, f32);
extern s32 func_002AD350(f32);
extern void func_003F9698(const char *, ...);
extern s32 func_001D4010(s32);
extern char D_00426508[];
extern char D_0044FB38[];
extern char D_0044FB80[];
extern char D_0044FBA0[];

void func_0016F080(void *arg0, void *arg1)
{
    s32 *a1 = (s32 *)arg1;
    s32 s16, s17, s19, s20, s21, s22;
    s32 *vt;
    s32 r;
    f32 v0, v4, v8;
    f32 a0, a4, a8;
    f32 t[3];
    u8 obj[0x30];

    if (func_0016F000() == 0) return;
    s21 = func_0021E9C0(func_0021F4B0(), arg0);
    if (s21 == 0) return;
    s16 = *(s32 *)((char *)func_002015D8() + 8);
    s17 = *(s32 *)(a1[3] + 4) + 0xA0;
    v0 = ((f32 *)D_00426508)[0];
    v4 = ((f32 *)D_00426508)[1];
    v8 = ((f32 *)D_00426508)[2];
    if (a1[8] == 0) {
        a1[8] = func_0021E9C0(func_0021F4B0(), (char *)arg1 + 0x1C);
    }
    s20 = a1[8];
    if (s20 == 0) return;
    a0 = 0.0f;
    a4 = 0.1f;
    a8 = 0.0f;
    s19 = 0;
    s22 = (s32)obj;
    func_0023A4E8(obj);
    vt = *(s32 **)s16;
    ((void (*)(s32))vt[0xB])(s16 + *(short *)((char *)vt + 0x28));
    do {
        vt = *(s32 **)s16;
        r = ((s32 (*)(s32, s32, s32, s32))vt[0xD])(s16 + *(short *)((char *)vt + 0x30), s20, s21, s22);
        if (r == 0) break;
        s19++;
        v0 += a0;
        v4 += a4;
        v8 += a8;
        t[0] = *(f32 *)(s17 + 0) + v0;
        t[1] = *(f32 *)(s17 + 4) + v4;
        t[2] = *(f32 *)(s17 + 8) + v8;
        {
            f32 *d = (f32 *)(*(s32 *)(a1[3] + 4) + 0xA0);
            d[0] = t[0];
            d[1] = t[1];
            d[2] = t[2];
        }
        vt = *(s32 **)s16;
        ((void (*)(s32))vt[0xB])(s16 + *(short *)((char *)vt + 0x28));
        func_0023A6D0(obj, 0.0f);
    } while (s19 < 1000);
    if (s19 == 1000) {
        func_003F9698(D_0044FB38);
        func_003F9698(D_0044FB80, func_001D4010(*(s32 *)(s20 + 0x50) + 0xC));
        func_003F9698(D_0044FBA0, func_002AD350(*(f32 *)(s17 + 0)), func_002AD350(*(f32 *)(s17 + 4)), func_002AD350(*(f32 *)(s17 + 8)));
    }
    func_0023A528(obj, 2);
}
