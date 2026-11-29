extern s32 func_001E4280(void);
extern s32 func_001E3650(s32, s32);
extern s32 func_001E38C8(s32, s32 *);
extern void *func_001E38A0(s32, s32 *);
extern void func_001D4040(void *, const char *);
extern void func_00152720(void *, s32 *, s32 *);
extern void func_00155DB0(void *, s32 *, s32 *);
extern void func_00155FF8(void *, s32, f32 *);
extern void func_00156300(void *, u32, s32, s32 *);
extern s32 func_001918C0(s32);
extern s32 func_001930D8(s32, s32);
extern s32 func_00193138(s32, s32);
extern s32 func_00193B60();
extern void func_0021E4F0(void *);
extern void func_003FA310(char *, const char *, s32, ...);
extern f32 D_0040E5E0;
extern f32 D_0040E5E4;
extern s32 D_0040E5EC;
extern char D_0044BC40[];
extern char D_0044BF50[];
extern char D_0044BF68[];
extern char D_0044BF88[];
extern char D_0044BFA8[];
extern char D_0044BFC8[];
extern char D_0044BFE8[];

typedef struct V4 { s32 *begin; s32 *end; s32 *cap; } V4;
typedef struct A0 {
    u8 pad0[0xC]; s32 unkC; s32 unk10; s32 unk14;
    V4 v18;        /* 0x18 */
    V4 v24;        /* 0x24 */
    V4 v30;        /* 0x30 */
    V4 v3C;        /* 0x3C */
    V4 v48;        /* 0x48 */
    V4 v54;        /* 0x54 */
    V4 v60;        /* 0x60 */
    u32 unk6C; s32 unk70;
    u8 pad74[8]; f32 unk7C; f32 unk80; f32 unk84; f32 unk88;
} A0;

typedef struct { u8 pad0[0x40]; s32 unk40; } Tmp;

void func_001461F8(A0 *arg0, void *arg1) {
    s32 sp80, sp84, sp88, sp40, sp70[4];
    f32 sp50, sp54, sp58, sp5C, sp60, sp64, sp68, sp6C;
    char sp[0x40];
    s32 var_19, temp_2;
    s32 *temp_5;
    void *temp_2_3, *temp_21, *temp_23, *temp_30, *temp_4, *var_4, *temp_2_7;
    s32 temp_16, temp_16_2, temp_16_3, temp_16_4, temp_16_5, temp_16_6;
    f32 temp_f0_2, temp_f2_2, temp_f1, temp_f2, temp_f3, temp_f0;
    u32 temp_2_8, temp_3, temp_4_2, temp_5_6, temp_2_9, temp_3_2, temp_4_3, temp_5_7, temp_2_10, temp_3_3, temp_4_4, temp_5_8, temp_2_11, temp_4_6, temp_5_9, temp_4_5;
    u32 var_3, var_3_2, var_3_3, var_4_2;
    u32 *temp_4u;

    if (func_00193138(func_00193B60(), arg0->unkC) == 0) { func_0021E4F0(arg1); return; }

    temp_2 = func_001930D8(func_00193B60(), arg0->unkC);
    arg0->unk10 = temp_2;
    func_003FA310(sp, D_0044BF50, temp_2);
    func_001D4040(&sp40, sp);
    arg0->unk6C = (u32)sp40;
    temp_16 = func_001E4280();
    func_001D4040(&sp40, D_0044BF68);
    sp80 = func_001E3650(temp_16, (s32)&sp40);
    temp_2_3 = (u8 *)arg0 + 0x18;
    temp_5 = ((V4 *)temp_2_3)->end;
    if (temp_5 != ((V4 *)temp_2_3)->cap) { if (temp_5 != NULL) { *temp_5 = sp80; } ((V4 *)temp_2_3)->end += 1; }
    else func_00152720(temp_2_3, temp_5, &sp80);

    temp_16_2 = func_001E4280();
    func_001D4040(&sp40, D_0044BF88);
    sp84 = func_001E3650(temp_16_2, (s32)&sp40);
    temp_5 = ((V4 *)temp_2_3)->end;
    if (temp_5 != ((V4 *)temp_2_3)->cap) { if (temp_5 != NULL) { *temp_5 = sp84; } ((V4 *)temp_2_3)->end += 1; }
    else func_00152720(temp_2_3, temp_5, &sp84);

    temp_16_3 = func_001E4280();
    func_001D4040(&sp40, D_0044BFA8);
    sp88 = func_001E3650(temp_16_3, (s32)&sp40);
    temp_5 = ((V4 *)temp_2_3)->end;
    if (temp_5 != ((V4 *)temp_2_3)->cap) { if (temp_5 != NULL) { *temp_5 = sp88; } ((V4 *)temp_2_3)->end += 1; }
    else func_00152720(temp_2_3, temp_5, &sp88);

    var_19 = 0;
    temp_16_4 = func_001E4280();
    func_001D4040(&sp40, D_0044BFC8);
    temp_21 = (u8 *)arg0 + 0x54;
    temp_23 = (u8 *)arg0 + 0x3C;
    arg0->unk14 = func_001E3650(temp_16_4, (s32)&sp40);
    temp_30 = (u8 *)arg0 + 0x48;
    temp_2 = func_001918C0(func_00193B60());
    sp70[3] = (s32)((u8 *)arg0 + 0x60);
    arg0->unk70 = temp_2;
    if (temp_2 > 0) {
        temp_2_3 = (u8 *)arg0 + 0x24;
        do {
            sp60 = 1.0f; sp64 = 1.0f; sp68 = 1.0f; sp6C = 1.0f;
            func_003FA310(sp, D_0044BC40, var_19);
            func_001D4040(&sp40, sp);
            temp_5 = ((V4 *)temp_2_3)->end;
            if (temp_5 != ((V4 *)temp_2_3)->cap) { if (temp_5 != NULL) { *temp_5 = sp40; } ((V4 *)temp_2_3)->end += 1; }
            else func_00155DB0(temp_2_3, temp_5, &sp40);
            func_003FA310(sp, D_0044BFE8, var_19);
            temp_16_5 = func_001E4280();
            func_001D4040(&sp40, sp);
            var_4 = (u8 *)arg0 + 0x30;
            if (func_001E38C8(temp_16_5, &sp40) != 0) {
                temp_16_6 = func_001E4280();
                func_001D4040(sp70, sp);
                temp_2_7 = func_001E38A0(temp_16_6, sp70);
                temp_f3 = *(f32 *)((u8 *)temp_2_7 + 0); sp50 = temp_f3;
                temp_f2 = *(f32 *)((u8 *)temp_2_7 + 4); sp54 = temp_f2;
                temp_f0 = *(f32 *)((u8 *)temp_2_7 + 8); sp58 = temp_f0;
                temp_f1 = *(f32 *)((u8 *)temp_2_7 + 0xC);
                sp60 = temp_f3; sp64 = temp_f2; sp68 = temp_f0; sp6C = temp_f1; sp5C = temp_f1;
                var_4 = (u8 *)arg0 + 0x30;
            }
            temp_5 = ((V4 *)var_4)->end;
            /* 16-byte element copy (ldl/ldr + sdl/sdr) */
            if (temp_5 != ((V4 *)var_4)->cap) {
                if (temp_5 != NULL) {
                    /* copy sp60..sp6C (16 bytes) to temp_5 */
                    *(u32 *)((u8 *)temp_5 + 0) = *(u32 *)&sp60;
                    *(u32 *)((u8 *)temp_5 + 4) = *(u32 *)&sp64;
                    *(u32 *)((u8 *)temp_5 + 8) = *(u32 *)&sp68;
                    *(u32 *)((u8 *)temp_5 + 0xC) = *(u32 *)&sp6C;
                }
                ((V4 *)var_4)->end = (s32 *)((u8 *)((V4 *)var_4)->end + 0x10);
            } else func_00155FF8(var_4, (s32)temp_5, &sp60);
            var_19 += 1;
        } while (var_19 < arg0->unk70);
    }

    temp_f0_2 = arg0->unk80 * 0.5f;
    temp_f2_2 = arg0->unk7C * 0.5f;
    D_0040E5E0 = temp_f0_2; D_0040E5E4 = temp_f2_2;
    if (temp_f0_2 == 0.0f) D_0040E5E0 = 50.0f;
    if (temp_f2_2 == 0.0f) D_0040E5E4 = 50.0f;
    if (arg0->unk84 == 0.0f) arg0->unk84 = 50.0f;
    if (arg0->unk88 == 0.0f) arg0->unk88 = 50.0f;

    temp_4 = *(void **)((u8 *)arg1 + 0x50);
    temp_4u = (u32 *)((u8 *)temp_4 + 0x70);
    *(u64 *)temp_4u = *(u64 *)temp_4u & (u64)((0xBFFFFFFFu * 4u) | 3u);
    *(s32 *)arg1 = *(s32 *)arg1 & ~1;

    /* vector resize to N, 8-byte elements */
    {
        V4 *v = &arg0->v54;
        temp_5_6 = (u32)v->end; temp_4_2 = (u32)v->begin;
        temp_2_8 = (temp_5_6 - temp_4_2) >> 3; temp_3 = temp_4_2 + 0x140;
        if (temp_2_8 > 0x28U) { if (temp_3 < temp_5_6) { var_3 = temp_3 + 8; do { var_3 += 8; } while (var_3 < temp_5_6); } v->end = (s32 *)(temp_5_6 - (temp_5_6 - temp_3)); }
        else func_00156300(v, temp_5_6, 0x28 - (s32)temp_2_8, &sp40);
    }
    {
        V4 *v = &arg0->v3C;
        temp_5_7 = (u32)v->end; temp_4_3 = (u32)v->begin;
        temp_2_9 = (temp_5_7 - temp_4_3) >> 3; temp_3_2 = temp_4_3 + 0x200;
        if (temp_2_9 > 0x40U) { if (temp_3_2 < temp_5_7) { var_3_2 = temp_3_2 + 8; do { var_3_2 += 8; } while (var_3_2 < temp_5_7); } v->end = (s32 *)(temp_5_7 - (temp_5_7 - temp_3_2)); }
        else func_00156300(v, temp_5_7, 0x40 - (s32)temp_2_9, &sp40);
    }
    {
        V4 *v = &arg0->v48;
        temp_5_8 = (u32)v->end; temp_4_4 = (u32)v->begin;
        temp_2_10 = (temp_5_8 - temp_4_4) >> 3; temp_3_3 = temp_4_4 + 0x40;
        if (temp_2_10 > 8U) { if (temp_3_3 < temp_5_8) { var_3_3 = temp_3_3 + 8; do { var_3_3 += 8; } while (var_3_3 < temp_5_8); } v->end = (s32 *)(temp_5_8 - (temp_5_8 - temp_3_3)); }
        else func_00156300(v, temp_5_8, 8 - (s32)temp_2_10, &sp40);
    }
    {
        V4 *v = (V4 *)sp70[3];
        temp_5_9 = (u32)v->end; temp_4_5 = (u32)v->begin;
        temp_2_11 = (temp_5_9 - temp_4_5) >> 3; temp_4_6 = temp_4_5 + 0x40;
        if (temp_2_11 > 8U) { if (temp_4_6 < temp_5_9) { var_4_2 = temp_4_6 + 8; do { var_4_2 += 8; } while (var_4_2 < temp_5_9); } v->end = (s32 *)(temp_5_9 - (temp_5_9 - temp_4_6)); }
        else func_00156300(v, temp_5_9, 8 - (s32)temp_2_11, &sp40);
    }
    D_0040E5EC = 0;
}
