extern s32 func_001D6E40(s32);
extern void **func_001D6DF8(s32, s32);
extern void func_001D4040(void *, char *);
extern s32 func_001E3D10(s32, void *, s32);
extern char D_00472238[];

typedef struct {
    char p0[0x64];
    f32 f64, f68, f6C;
    char p70[0xAC];
    s32 i11C, i120, i124, i128, i12C, i130, i134, i138, i13C;
    s32 i140, i144, i148, i14C, i150, i154;
    f32 f158;
    char p15C[4];
    f32 f160;
} A;

typedef struct { char p0[8]; s16 off; s32 fn; } V;
typedef s32 (*Fn)(void *, s32);

void func_001AB0F8(A *a) {
    s32 mode = a->i124;
    char buf[16];
    if (mode == 0) {
        a->i120 = 0;
        if (a->i128 != 0) a->i13C = a->i11C;
        a->i11C = 0;
        if (a->i130 != 0) a->f68 += 0.3f;
        if (a->i12C != 0) a->f68 -= 0.3f;
        if (a->i138 != 0) a->f68 += 0.8f;
        if (a->i134 != 0) a->f68 -= 0.8f;
        if (a->f6C < a->f68) a->f68 = a->f6C - 1.0f;
        if (a->f68 < 0.0f) a->f68 = 0.0f;
        if (a->i140 != 0) a->f64 -= 0.0013f;
        if (a->i144 != 0) a->f64 += 0.0013f;
        if (a->f64 < 0.006f) a->f64 = 0.006f;
        if (a->i14C != 0) a->f160 += 0.104f;
        if (a->i148 != 0) a->f160 -= 0.104f;
        if (a->f160 < 0.1f) a->f160 = 0.1f;
        if (a->f160 > 40.0f) a->f160 = 40.0f;
        if (a->i150 != 0) a->f158 += 0.23f;
        if (a->i154 != 0) a->f158 -= 0.23f;
    } else {
        a->i120 = 1;
        if (a->i128 != mode) a->i11C = a->i13C;
    }
    {
        void **p = func_001D6DF8(func_001D6E40(mode), 0);
        V *v = (V *)*p;
        Fn fn = (Fn)v->fn;
        if (fn((char *)p + v->off, 11) != 0) {
            s32 h = func_001E4280();
            func_001D4040(buf, D_00472238);
            func_001E3D10(h, buf, 1);
        }
    }
    a->i128 = a->i124;
}
