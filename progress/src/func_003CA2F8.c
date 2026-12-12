typedef struct { s32 w[7]; } Entry;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; } UnkBBC0;
extern Entry D_0049B9D0[][4];
extern s32 D_0049B980[];
extern UnkBBC0 D_0049BBC0;
extern s32 func_00405E90(s32*,s32,s32,s32*,s32,s32*,s32,s32,s32);

s32 func_003CA2F8(s32 arg0, s32 arg1) {
    s32 res;
    UnkBBC0 *p;
    if (D_0049B9D0[arg0][arg1].w[4] == 0) return 0;
    p = &D_0049BBC0;
    p->unk0 = 0xE;
    p->unk4 = arg0;
    p->unk8 = arg1;
    p->unk10 = 1;
    if (func_00405E90(D_0049B980, 1, 0, (s32 *)p, 0x80, (s32 *)p, 0x80, 0, 0) < 0) return 0;
    if (1) {
        D_0049B9D0[arg0][arg1].w[4] = 0;
        return p->unkC;
    }
    return 0;
}
