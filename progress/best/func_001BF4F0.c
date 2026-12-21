typedef struct { s32 _00,_04; s32 unk08; f32 unk0c, unk10; s32 unk14; f32 unk18, unk1c; s32 unk20, unk24; } ObjA;
typedef struct { void **unk4, **unk8; } PtrArr;
typedef struct { s32 _pad0[21]; f32 unk54, unk58, unk5c; s32 _pad1[5]; f32 unk74, unk78; s32 _pad2[3]; f32 unk88; s32 _pad3[36]; f32 unk11C, unk120, unk124; s32 _pad4[6]; PtrArr arr; } ObjC;
typedef struct { s32 _00,_04; f32 unk08, unk0c, unk10; s32 unk14; f32 unk18, unk1c; s32 _20,_24,_28,_2c; s32 unk34; f32 unk38; } ObjB;
extern void *D_002AD408(s32);
extern void *func_001B7FB0(void *, s32 *);
extern void *func_001B52C8(void *);
extern void func_001D4040(void *, const char *);
extern void func_00155DB0(void *, void *, s32);
extern void func_001B2DD0(void *, s32, f32);
extern void func_001B2D50(void *, s32, f32);
extern void func_001B2370(void *, void *);
extern void func_001B2E18(void *, s32, f32);
extern void func_001CC748(void *, void **, void **);
extern void *func_001B7090(void *, s32 *);
extern void func_001B7EB0(void *, void *);
extern s32 func_001E3650(s32, s32);
extern s32 func_001E4280(void);
extern void func_003FA310(void *, const char *, s32);
extern void *func_001B3BB0(s32);
extern void func_001B25F8(void *, void *, s32);
extern void func_001B28E8(void *, void *, s32);
extern char D_0044F0D0[];
extern char D_0044F040[];
extern s32 D_0040E700[];
extern f32 fabsf(f32);

void func_001BF4F0(void *arg0, s32 *arg1, void *arg2, void *arg3, f32 fparg0) {
    s32 sp0;
    f32 sp4, sp8;
    void *sp10;
    char sp20[16];
    s32 var_18;
    ObjA *o1;
    ObjC *o3;
    ObjB *o4;
    PtrArr *arr;
    s32 tmp;
    char buf[16];
    s32 count;
    s32 i;
    f32 d8, d4, t0, t1, t4, res;
    ObjC *o5;

    o1 = (ObjA *)func_001B7FB0(D_002AD408(0x2C), arg1);
    d8 = fabsf(*(f32 *)((u8 *)arg3 + 8) - *(f32 *)((u8 *)arg2 + 8));
    d4 = fabsf(*(f32 *)((u8 *)arg3 + 4) - *(f32 *)((u8 *)arg2 + 4));
    sp0 = 0;
    o1->unk08 = 0;
    sp4 = d4 * 0.4f;
    sp8 = d8 * 0.5f - fparg0;
    o1->unk0c = sp4;
    o1->unk10 = sp8 + 50.0f;
    o1->unk14 = 0;
    o1->unk18 = sp4;
    o1->unk1c = sp8;
    o1->unk20 = 0;
    o1->unk24 = 1;

    o3 = (ObjC *)func_001B52C8(D_002AD408(0xF8));
    func_001D4040(buf, D_0044F0D0);
    arr = (PtrArr *)((u8 *)o3 + 0xE0);
    tmp = *(s32 *)buf;
    if (arr->unk4 != arr->unk8) {
        if (arr->unk4) *arr->unk4 = (void *)tmp;
        arr->unk4++;
    } else {
        func_00155DB0(arr, arr->unk4, tmp);
    }
    func_001B2DD0(o3, 1, 85.0f);
    func_001B2D50(o3, 1, 100.0f);
    func_001B2370(o3, o1);
    func_001B2E18(o3, 0, 0.2f);
    sp10 = o3;

    {
        PtrArr *pa = (PtrArr *)((u8 *)arg0 + 4);
        if (pa->unk4 != pa->unk8) {
            if (pa->unk4) *pa->unk4 = o3;
            pa->unk4++;
        } else {
            func_001CC748(pa, pa->unk4, &sp10);
        }
    }

    var_18 = 0;
    o4 = (ObjB *)func_001B7090(D_002AD408(0xA0), arg1);
    o4->unk34 = 1;
    o4->unk38 = d8 * 0.5f;
    sp0 = 0;
    t0 = d4 + 1.0f;
    t1 = d8 * 0.5f + 3.75f;
    sp4 = t0;
    t4 = t1 + 5.0f;
    sp8 = -t1;
    o4->unk0c = t0;
    o4->unk10 = -t1;
    o4->unk14 = 0;
    res = t0 * 0.5f * t4 / (t4 + t1);
    o4->unk18 = res;
    o4->unk1c = t4 * 0.5f;

    count = func_001E3650(func_001E4280(), (s32)&D_0040E700);
    if (count > 0) {
        i = 0;
        do {
            func_003FA310(sp20, D_0044F040, i);
            func_001D4040(buf, sp20);
            if (*arg1 != 0) {
                func_001B7EB0(o4, buf);
            }
            i += 1;
        } while (i < count);
    }

    o5 = (ObjC *)func_001B3BB0(0x14C);
    o5->unk11C = 1.0f;
    o5->unk120 = 1.0f;
    o5->unk124 = 0.1f;
    func_001D4040(buf, D_0044F0D0);
    tmp = *(s32 *)buf;
    arr = (PtrArr *)((u8 *)o5 + 0xE0);
    if (arr->unk4 != arr->unk8) {
        if (arr->unk4) *arr->unk4 = (void *)tmp;
        arr->unk4++;
    } else {
        func_00155DB0(arr, arr->unk4, tmp);
    }
    func_001B2DD0(o5, 1, 85.0f);
    sp4 = 0.1f;
    sp8 = 0.5f;
    sp0 = 0.2f;
    func_001B25F8(o5, buf, 1);
    sp0 = 0.0f;
    sp4 = 0.0f;
    sp8 = 0.0f;
    o5->unk54 = 0.2f;
    o5->unk58 = 0.0f;
    o5->unk5c = 0.0f;
    sp0 = 100.0f;
    sp4 = 0.2f;
    func_001B28E8(o5, buf, 1);
    sp0 = 0.2f;
    o5->unk74 = 0.2f;
    sp4 = 0.2f;
    o5->unk78 = 0.2f;
    func_001B2D50(o5, 1, 100.0f);
    o5->unk88 = 0.2f;
    func_001B2E18(o5, 0, 0.2f);
    func_001B2370(o5, o4);

    {
        PtrArr *pa = (PtrArr *)((u8 *)arg0 + 4);
        if (pa->unk4 != pa->unk8) {
            if (pa->unk4) *pa->unk4 = o5;
            pa->unk4++;
        } else {
            func_001CC748(pa, pa->unk4, &sp10);
        }
    }
}
