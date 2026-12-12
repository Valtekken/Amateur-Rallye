extern s32 D_0048BD04;
extern s64 D_0048B698;
extern char D_0048B690[];

extern s64 func_003F3F98(void);
extern s32 func_003F6EC0(s64);
extern s32 func_002AC4B0(s64, s32);
extern s32 func_003F6EF8(void *);
extern s32 *func_003F73E0(void);

typedef struct {
    s32 unk0;
    char *unk4;
    s64 unk8;
    s64 unk10;
    s64 unk18;
    s32 unk20;
} SP;

s64 func_003F32B8(s64 arg0) {
    SP sp;
    s64 ret;
    s32 mode;

    ret = func_003F3F98();
    mode = D_0048BD04;
    if (mode == -1) {
        return ret;
    }
    if (func_003F6EC0(arg0) != 0) {
        return ret;
    }
    if (func_002AC4B0(arg0, 0) >= 0) {
        return ret;
    }

    sp.unk0 = 1;
    sp.unk4 = D_0048B690;
    sp.unk8 = arg0;
    sp.unk20 = 0;
    sp.unk10 = arg0;
    if (mode == 0) {
        sp.unk18 = 0;
    } else {
        sp.unk18 = D_0048B698;
    }

    if ((D_0048BD04 == 2) || (func_003F6EF8(&sp) == 0)) {
        *func_003F73E0() = 0x21;
    }
    if (sp.unk20 != 0) {
        *func_003F73E0() = sp.unk20;
    }
    return sp.unk18;
}
