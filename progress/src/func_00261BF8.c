extern void func_001D4040(char *dst, const char *src);
extern char D_00479BA8[];
extern char D_00479BB8[];
extern char D_0047A228[];
extern s32 D_004267A0;
extern s32 D_004922F0[];

typedef struct Obj {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    s32 f24;
} Obj;

void *func_00261BF8(Obj *p)
{
    char k[16];
    s32 g;
    func_001D4040(k, (const char *)D_00479BA8);
    g = D_004267A0;
    p->f4 = k[0] | (k[1] << 8) | (k[2] << 16) | (k[3] << 24);
    p->f4 = ((s32 *)k)[0];
    p->f0 = -1;
    p->f8 = (s32)D_0047A228;
    p->f10 = 0;
    p->f14 = 0;
    if (g == 0) {
        func_001D4040((char *)D_004922F0, (const char *)D_00479BB8);
        D_004267A0 = 1;
    }
    p->fC = 0;
    p->f14 = D_004922F0[0];
    p->f18 = 80.0f;
    p->f1C = 40.0f;
    p->f20 = 1.0f;
    p->f24 = 0;
    return p;
}
