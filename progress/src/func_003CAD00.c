typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; } UnkBBC0;
extern s32 D_0049B980[];
extern UnkBBC0 D_0049BBC0;
extern s32 func_00405E90(s32*,s32,s32,s32*,s32,s32*,s32,s32,s32);
extern s32 func_003CA590(s32,s32,s32);

s32 func_003CAD00(s32 arg0, s32 arg1, s32 arg2) {
    UnkBBC0 *p = &D_0049BBC0;
    s32 t;
    p->unkC = arg2;
    p->unk0 = 0xA;
    p->unk4 = arg0;
    p->unk8 = arg1;
    if (func_00405E90(D_0049B980, 1, 0, (s32*)p, 0x80, (s32*)p, 0x80, 0, 0) < 0) return 0;
    t = p->unk10;
    if (t == 1) { func_003CA590(arg0, arg1, 2); t = p->unk10; }
    return t;
}
