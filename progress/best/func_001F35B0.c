#define I(p,o) (*(s32 *)((u8 *)(p)+(o)))
#define F(p,o) (*(f32 *)((u8 *)(p)+(o)))
#define P(p,o) (*(void **)((u8 *)(p)+(o)))
extern s32 func_001CE2F8(s32);
extern s32 func_001D24B8(s32, s32, s32, void *);
extern void func_001F3770(void *, s32, s32);
extern s32 func_002AD350(f32);
extern void func_003F9698(char *, s32);
extern s32 func_003FA388(s32, char *, void *);
extern s32 D_0044E7DC, D_0044E7E0;
extern char D_004776D0[], D_004776E0[], D_004776F0[], D_00477728[], D_00477748[], D_00477780[];

void func_001F35B0(void *arg0, s32 arg1, void *arg2) {
    s32 v, t, id;
    f32 fv, sp0;
    char *fmt;
    void *vt, *n;
    v = -1;
    if (D_0044E7E0 != -1) {
        t = (s32)((u8 *)arg2 + 0x14);
        v = func_001D24B8(t, 0, func_001CE2F8(t), D_004776D0);
    }
    if (v != -1) {
        I(arg0,0) = 1;
        sp0 = 0;
        if (func_003FA388(I(arg2,0x14) + v, D_004776E0, &sp0) == 1) {
            if (D_0044E7E0 != 0) {
                fv = (f32)D_0044E7E0;
                fmt = D_004776F0;
            } else {
                F(arg0,4) = sp0;
                func_003F9698(D_00477728, (s32)sp0);
                goto done;
            }
        } else if (D_0044E7DC != 0) {
            fv = (f32)D_0044E7DC;
            fmt = D_00477748;
        } else {
            func_003F9698(D_00477780, func_002AD350(F(arg0,4)));
            goto done;
        }
        F(arg0,4) = fv;
        func_003F9698(fmt, func_002AD350(fv));
    }
done:
    vt = P(arg2,0x10);
    t = (*(s32 (**)(void *, s32))((u8 *)vt + 0x1C))((u8 *)arg2 + *(s16 *)((u8 *)vt + 0x18), 0);
    if (t != 0) {
        func_001F3770(arg0, arg1, t);
    } else {
        n = P(arg2,0);
        while (n != NULL) {
            func_001F35B0(arg0, arg1, n);
            n = P(n,4);
        }
    }
}
