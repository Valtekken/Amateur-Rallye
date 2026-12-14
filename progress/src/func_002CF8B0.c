extern s32 func_001E4280(void);
extern void func_001D4040(s32 *, const char *);
extern s32 func_001E3598(s32, void *);
extern void func_003F9698(const char *, ...);
extern s32 func_002CD128(void);
extern s32 func_002CD190(s32);
extern s32 func_002CD2B8(void);
extern s32 func_002CD420(s32, const char *);
extern char D_004836D0[];
extern char D_004836E0[];
extern char D_00483730[];
extern char D_00483738[];
extern char D_00483778[];

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} SoundManager;

s32 func_002CF8B0(SoundManager *sm) {
    s32 buf[4];
    s32 result;
    s32 t;
    s32 a;
    s32 b;
    const char *menu;

    t = func_001E4280();
    func_001D4040(buf, D_004836D0);
    result = func_001E3598(t, buf);
    if (result == 0) {
        func_003F9698(D_004836E0);
    }
    if (sm->unk8 == 0) {
        sm->unk8 = 1;
        menu = D_00483730;
        a = func_002CD128();
        sm->unk24 = a;
        func_002CD190(a);
        b = func_002CD2B8();
        sm->unk20 = b;
        result = func_002CD420(b, menu);
        if (result == 0) {
            func_003F9698(D_00483738, menu);
        }
    } else {
        result = 1;
        func_003F9698(D_00483778);
    }
    return result;
}
