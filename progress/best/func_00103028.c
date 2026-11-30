extern s32 func_001E4280(void);
extern s32 func_001E3650(s32, s32);
extern void func_001D4810(void*, const char*);
extern void func_001D2458(void*, const char*);
extern void func_001D2900(void*, s32);
extern s32 func_001189C0(void);
extern void func_00152108(void);
extern void func_00262F88(s32, void*);
extern f32 func_003F2F50(f32);
extern f32 func_003F3140(f32);
extern void D_002AD390(void*);
extern char D_00444EE0[];
extern char D_00444EF8[];
extern char D_00444F08[];
extern volatile f32 D_00425E98[4];

typedef struct {
    s32 pad_0x0[3];
    s32 field0C;
    s32 pad_0x10;
    s32 field14;
    s32 field18;
    f32 field1C;
    f32 field20;
    s32 field24;
    s32 field28;
} Obj;

typedef struct {
    s32 pad_0x0[0x50/4];
    void *ptr50;
} Arg1;

void func_00103028(Obj *o, Arg1 *a1) {
    char buf[128];
    s32 key_id, key, field14;
    void *key2;
    f32 sp20, sp24, sp28;
    f32 angle, half_angle, sin_h, cos_h;
    f32 t1, t2, t3, cos_sq, two_cos_sq;

    if (o->field28 != 0) goto done_check;

    key_id = func_001E4280();
    key = func_001E3650(key_id, (s32)((char *)o + 0x10));

    if (o->field0C == key) goto done_check;

    if (key != -1) goto load_path;

    o->field0C = key;
    func_001D4810(buf, D_00444EE0);
    *(s32 *)buf = 0;
    func_00262F88(*(s32 *)((char *)a1 + 0x50), buf);
    goto done_check;

load_path:
    func_001D2458(buf, D_00444EF8);
    key2 = func_001189C0();
    func_001D2900(buf, *(s32 *)((char *)key2 + key * 0x34 + 0x1C));
    func_001D2900(buf, (s32)(void *)D_00444F08);
    func_001D4810(buf + 0x10, (const char *)(void *)(s32)*(s32 *)buf);
    *(s32 *)(buf + 0x10) = 0;

done_check:
    field14 = o->field14;
    if (field14 == 0) return;

    sp20 = *(f32 *)((char *)a1->ptr50 + 0x50);
    sp24 = *(f32 *)((char *)a1->ptr50 + 0x54);
    sp28 = *(f32 *)((char *)a1->ptr50 + 0x58);

    if (o->field18 != 0) {
        angle = o->field1C + o->field20;
    } else {
        angle = o->field1C - o->field20;
    }
    o->field1C = angle;

    half_angle = o->field20 * 0.5f;
    sin_h = func_003F3140(half_angle);
    t1 = sin_h * D_00425E98[2];
    t2 = sin_h * D_00425E98[0];
    t3 = sin_h * D_00425E98[1];
    cos_h = func_003F2F50(half_angle);

    cos_sq = cos_h * cos_h;
    two_cos_sq = 2.0f * cos_sq;

    func_00152108();

    *(f32 *)((char *)a1->ptr50 + 0x50) = sp20;
    *(f32 *)((char *)a1->ptr50 + 0x54) = sp24;
    *(f32 *)((char *)a1->ptr50 + 0x5C) = 1.0f;
    *(f32 *)((char *)a1->ptr50 + 0x58) = sp28;

    if (o->field24 != 0) {
        *(f32 *)((char *)a1->ptr50 + 0x30) = 0.0f;
        *(f32 *)((char *)a1->ptr50 + 0x34) = -0.0f;
        *(f32 *)((char *)a1->ptr50 + 0x38) = 0.0f;
        *(f32 *)((char *)a1->ptr50 + 0x3C) = 0.0f;
    }
}
