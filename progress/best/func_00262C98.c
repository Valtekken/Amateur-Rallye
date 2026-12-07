extern s32 func_00262548(s32, void *);
extern s32 func_00262838(s32);
extern s32 D_004267A8;
extern s32 D_00493B00;

typedef struct {
    s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C;
    f32 unk20; f32 unk24; f32 unk28; f32 unk2C; s32 unk30; s32 unk34; f32 unk38; f32 unk3C; f32 unk40;
} S_00262C98;

void *func_00262C98(void *arg0) {
    S_00262C98 *s = (S_00262C98 *)arg0;
    f32 fzero = 0.0f;
    s32 one = 1;
    s->unk4 = 0;
    s->unk18 = 0;
    s->unk14 = 0;
    s->unk10 = 0;
    s->unk34 = 0;
    s->unk30 = 0;
    s->unkC = 0;
    s->unk4 = D_00493B00;
    s->unk20 = 1.0f;
    s->unk28 = 8000.0f;
    s->unk2C = 9000.0f;
    s->unk38 = fzero;
    s->unk24 = 1.0f;
    s->unk40 = fzero;
    s->unk3C = fzero;
    s->unk8 = one;
    s->unk1C = one;
    func_00262548(func_00262838(one), arg0);
    D_004267A8 += 1;
    s->unk0 = 0xADADADAD;
    return arg0;
}
