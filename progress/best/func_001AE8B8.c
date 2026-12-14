extern char D_00472B78[];
extern char D_00472B90[];
extern char D_00472BA8[];
extern char D_00472BB8[];
extern char D_00472BC8[];
extern char D_00472BD0[];
extern char D_0044E948[];
extern char D_0044E9D8[];
extern void *D_00473C10;

extern void func_001D4040(void *, char *);
extern void func_001D4810(void *, char *);
extern void func_003F93CC(void *, void *, s32);
extern void func_00155DB0(void *, void *);

typedef struct {
    s32 *begin;
    s32 *end;
    s32 *cap;
} Vec;

typedef struct Obj {
    s32 unk0;
    s32 unk4;
    void *unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    Vec v38;
    Vec v44;
    Vec v50;
    Vec v5C;
    Vec v68;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    Vec v88;
    s32 unk94;
    f32 unk98;
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
    s32 unkAC;
} Obj;

void *func_001AE8B8(Obj *arg0) {
    s32 sp0;
    s32 s70;
    s32 s80;
    s32 s90;
    s32 sA0;
    s32 *b;
    s32 *e;

    func_001D4040(&sp0, D_00472B78);

    arg0->unk0 = -1;
    arg0->unk1C = 0;
    arg0->unk20 = 0;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unkC = 200.0f;
    arg0->unk10 = 1500.0f;
    arg0->unk14 = 100.0f;
    arg0->unk4 = sp0;
    arg0->unk8 = &D_00473C10;
    arg0->unk18 = 600.0f;

    func_001D4810(&arg0->unk28, D_00472B90);

    arg0->unk30 = 10;
    arg0->unk2C = 10;
    arg0->unk34 = 16;
    arg0->v38.begin = 0; arg0->v38.end = 0; arg0->v38.cap = 0;
    arg0->v44.begin = 0; arg0->v44.end = 0; arg0->v44.cap = 0;
    arg0->v50.begin = 0; arg0->v50.end = 0; arg0->v50.cap = 0;
    arg0->v5C.begin = 0; arg0->v5C.end = 0; arg0->v5C.cap = 0;
    arg0->v68.begin = 0; arg0->v68.end = 0; arg0->v68.cap = 0;
    arg0->unk74 = 0;
    arg0->unk7C = 0;
    arg0->unk78 = 0;
    arg0->unk80 = -1;
    arg0->unk84 = -1;
    arg0->v88.begin = 0; arg0->v88.end = 0; arg0->v88.cap = 0;
    arg0->unk98 = 0.1f;
    arg0->unk9C = 1;
    arg0->unk94 = 1;

    func_001D4040(&arg0->unkA0, D_00472BA8);
    func_001D4040(&arg0->unkA4, D_00472BB8);
    arg0->unkA8 = 0;
    arg0->unkAC = 0;

    b = arg0->v38.begin; e = arg0->v38.end; func_003F93CC(b, e, 0); arg0->v38.end = (s32 *)((u8*)arg0->v38.end - ((u8*)e - (u8*)b));
    b = arg0->v44.begin; e = arg0->v44.end; func_003F93CC(b, e, 0); arg0->v44.end = (s32 *)((u8*)arg0->v44.end - ((u8*)e - (u8*)b));
    b = arg0->v50.begin; e = arg0->v50.end; func_003F93CC(b, e, 0); arg0->v50.end = (s32 *)((u8*)arg0->v50.end - ((u8*)e - (u8*)b));
    b = arg0->v5C.begin; e = arg0->v5C.end; func_003F93CC(b, e, 0); arg0->v5C.end = (s32 *)((u8*)arg0->v5C.end - ((u8*)e - (u8*)b));
    b = arg0->v68.begin; e = arg0->v68.end; func_003F93CC(b, e, 0); arg0->v68.end = (s32 *)((u8*)arg0->v68.end - ((u8*)e - (u8*)b));

    func_001D4040(&s70, D_0044E948);
    func_001D4040(&s80, D_0044E9D8);
    func_001D4040(&s90, D_00472BC8);
    func_001D4040(&sA0, D_00472BD0);

    if (arg0->v88.end != arg0->v88.cap) { if (arg0->v88.end) *arg0->v88.end = s70; arg0->v88.end++; } else { func_00155DB0(&arg0->v88, &s70); }
    if (arg0->v88.end != arg0->v88.cap) { if (arg0->v88.end) *arg0->v88.end = s80; arg0->v88.end++; } else { func_00155DB0(&arg0->v88, &s80); }
    if (arg0->v88.end != arg0->v88.cap) { if (arg0->v88.end) *arg0->v88.end = s90; arg0->v88.end++; } else { func_00155DB0(&arg0->v88, &s90); }
    if (arg0->v88.end != arg0->v88.cap) { if (arg0->v88.end) *arg0->v88.end = sA0; arg0->v88.end++; } else { func_00155DB0(&arg0->v88, &sA0); }

    return arg0;
}
