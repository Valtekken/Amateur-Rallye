typedef int s32;
typedef unsigned int u32;

extern s32 func_001D4010(void *);
extern void func_001D4040(void *, void *);
extern void func_0021E5E0(void *, s32);
extern s32 func_00220638(s32);
extern s32 func_00222CA0(s32, void *);
extern s32 func_00222CF8(void);
extern void func_003FA310(void *, void *, s32, s32);
extern s32 D_002AD408(s32);

extern s32 D_00425D98;
extern s32 D_00425D9C;
extern s32 D_00425DA0;
extern s32 D_00425DA4;
extern s32 D_00425DA8;
extern s32 D_00425DAC;
extern s32 D_00425DB0;
extern s32 D_00425DB4;
extern s32 D_00425DB8;
extern char D_00472030[];
extern char D_00472058[];
extern char D_00472070[];
extern char D_00472090[];
extern char D_004720A8[];
extern char D_004720C0[];
extern char D_004720E0[];
extern char D_00472100[];
extern char D_00472118[];
extern char D_00472130[];
extern s32 D_0048DE58;
extern s32 D_0048DE60;
extern s32 D_0048DE68;
extern s32 D_0048DE70;
extern s32 D_0048DE78;
extern s32 D_0048DE80;
extern s32 D_0048DE88;
extern s32 D_0048DE90;
extern s32 D_0048DE98;

typedef struct {
    char pad0[0x18];
    s32 unk18;
    char pad1C[0x4];
    s32 unk20[4];
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
} Obj;

typedef struct {
    char pad0[0x54];
    s32 unk54;
    char pad58[4];
    s32 unk5C;
} Arg1;

void func_0019CDF8(Obj *arg0, Arg1 *arg1) {
    char sp[0x70];
    s32 sp70;
    s32 i;
    s32 tmp;
    s32 *p;

    arg0->unk18 = arg1->unk5C;
    p = arg0->unk20;
    for (i = 0; i < 4; i++) {
        tmp = func_001D4010(&arg0->unk18);
        func_003FA310(sp, D_00472030, tmp, i);
        func_001D4040(p, sp);
        p++;
    }

    if (arg1->unk54 == 0) {
        func_0021E5E0(arg1, func_00220638(D_002AD408(8)));
    }

    tmp = func_00222CF8();

    if (D_00425D98 == 0) { func_001D4040(&D_0048DE58, D_00472058); D_00425D98 = 1; }
    if (D_00425D9C == 0) { func_001D4040(&D_0048DE60, D_00472070); D_00425D9C = 1; }
    if (D_00425DA0 == 0) { func_001D4040(&D_0048DE68, D_00472090); D_00425DA0 = 1; }
    if (D_00425DA4 == 0) { func_001D4040(&D_0048DE70, D_004720A8); D_00425DA4 = 1; }
    if (D_00425DA8 == 0) { func_001D4040(&D_0048DE78, D_004720C0); D_00425DA8 = 1; }
    if (D_00425DAC == 0) { func_001D4040(&D_0048DE80, D_004720E0); D_00425DAC = 1; }
    if (D_00425DB0 == 0) { func_001D4040(&D_0048DE88, D_00472100); D_00425DB0 = 1; }
    if (D_00425DB4 == 0) { func_001D4040(&D_0048DE90, D_00472118); D_00425DB4 = 1; }
    if (D_00425DB8 == 0) { func_001D4040(&D_0048DE98, D_00472130); D_00425DB8 = 1; }

    sp70 = D_0048DE58; arg0->unk30 = func_00222CA0(tmp, &sp70);
    sp70 = D_0048DE60; arg0->unk34 = func_00222CA0(tmp, &sp70);
    sp70 = D_0048DE68; arg0->unk38 = func_00222CA0(tmp, &sp70);
    sp70 = D_0048DE70; arg0->unk3C = func_00222CA0(tmp, &sp70);
    sp70 = D_0048DE78; arg0->unk40 = func_00222CA0(tmp, &sp70);
    sp70 = D_0048DE80; arg0->unk44 = func_00222CA0(tmp, &sp70);
    sp70 = D_0048DE88; arg0->unk48 = func_00222CA0(tmp, &sp70);
    sp70 = D_0048DE90; arg0->unk4C = func_00222CA0(tmp, &sp70);
    sp70 = D_0048DE98; arg0->unk50 = func_00222CA0(tmp, &sp70);
}
