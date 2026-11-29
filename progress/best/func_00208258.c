typedef struct { char p[0x18]; s32 off18; void *fn1C; s32 off20; void *fn24; } VT;
typedef struct { char p[4]; f32 f4; s32 n8; } A;
typedef struct { char p[0x10]; VT *vt; } B;
extern f32 func_002073E0(void *);
extern void func_00207328(void *, void *);
extern void func_00206E10(void *, void *, void *);
extern void func_00207650(void *, void *, void *);
extern void func_00156C38(void *, void *);
extern f32 func_00207450(void *, void *);
extern void func_00207498(void *, void *, f32);
extern void func_00207540(void *, void *);
extern void func_00207598(void *, void *);

s32 func_00208258(A *arg0, B *arg1, void *arg2, void *arg3) {
    void *p58 = (char *)arg0 + 0x58;
    void *p64 = (char *)arg0 + 0x64;
    f32 f22 = func_002073E0(arg2), f21, f20;
    VT *vt;
    s32 i = 0;
    if (f22 == 0.0f) f22 = 1.0f;
    vt = arg1->vt;
    ((void (*)(void *, void *, void *))vt->fn1C)((char *)arg1 + vt->off18, arg3, p58);
    func_00207650(arg2, p58, p58);
    func_00156C38(p64, p58);
    if (func_002073E0(p58) / f22 >= arg0->f4) {
        func_00207328(arg0, arg1);
        while (i < arg0->n8) {
            void *w70 = (char *)arg0 + 0x70, *w7C = (char *)arg0 + 0x7C;
            void *p28 = (char *)arg0 + 0x28, *p34 = (char *)arg0 + 0x34;
            void *p40 = (char *)arg0 + 0x40, *pC = (char *)arg0 + 0xC;
            void *p4C = (char *)arg0 + 0x4C, *p18 = (char *)arg0 + 0x18;
            func_00206E10(p18, p58, w70);
            func_00206E10(p18, p64, w7C);
            f21 = func_00207450(w70, p64);
            if (f21 == 0.0f) return 1;
            if (i != 0) {
                f20 = f21;
                func_00207498(p28, p28, f20);
                func_00207540(p28, w70);
                func_00207498(p34, p34, f20);
                func_00207540(p34, w7C);
            } else {
                func_00156C38(p28, w70);
                func_00156C38(p34, w7C);
            }
            vt = arg1->vt;
            ((void (*)(void *, void *, void *))vt->fn1C)((char *)arg1 + vt->off18, p28, p40);
            vt = arg1->vt;
            ((void (*)(void *, void *, void *))vt->fn24)((char *)arg1 + vt->off20, p34, p4C);
            f20 = f21 / func_00207450(p34, p40);
            func_00207498(p28, pC, f20);
            func_00207540(arg3, pC);
            func_00207498(p40, pC, f20);
            func_00207598(p58, pC);
            func_00207498(p4C, pC, f20);
            func_00207598(p64, pC);
            i++;
            if (func_002073E0(p58) / (f32)i < arg0->f4) return 0;
        }
        return 1;
    }
    return 2;
}
