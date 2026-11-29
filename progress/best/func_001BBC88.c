typedef struct Vector {
    void *begin;
    void *end;
    void *cap;
} Vector;

typedef struct CameraObject {
    s32 unk_00;
    void *unk_04;
    s32 unk_08;
    s32 unk_0C;
    f32 unk_10;
    s32 unk_14;
    s32 unk_18;
    Vector *unk_1C;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
} CameraObject;

typedef struct S_func_001BB7C8_arg0 {
    u8 unk_00[0x4];
    s32 unk_04;
    Vector *unk_08;
    s32 unk_0C;
    s32 unk_10;
    Vector *unk_14;
    s32 unk_18;
    u8 unk_1C[0x4];
    Vector *unk_20;
    s32 unk_24;
    u8 unk_28[0x8];
    s32 unk_30;
    CameraObject *unk_34;
    u8 unk_38[0x4];
    s32 unk_3C;
    u8 unk_40[0x4];
    s32 unk_44;
    s32 unk_48;
    s32 unk_4C;
    s32 unk_50;
    u8 unk_54[0x14];
    s32 unk_68;
    s32 unk_6C;
    s32 unk_70;
    s32 unk_74;
    u8 unk_78[0x4];
    s32 unk_7C;
} S_func_001BB7C8_arg0;

extern s32 D_002AD408(s32);
extern void func_001D4040(void *, const char *);
extern void *func_0021E9C0(s32, void *);
extern s32 func_0021F4B0(s32);
extern void *func_00262FF8(s32, f32);
extern void *func_001B6108(void *, void *, void *);
extern s32 func_001B21D8(s32);
extern void func_001B25F8(s32, void *, s32);
extern void func_001B28E8(s32, void *, s32);
extern void func_001B2D50(s32, s32, s32);
extern void func_001B2E18(s32, s32, s32);
extern void func_001B2370(s32, void *);
extern void func_001CC748(Vector *, void *, void *);
extern s32 func_00151930(void *);
extern s32 func_003FA9B8(void *);
extern void func_00151A28(void **, s32, s32, void *, s32);
extern void func_00151D18(Vector *, void *, void *);
extern void func_00152720(Vector *, void *, s32 *);
extern void *func_001B7FB0(s32, void *);
extern s32 func_001B3BB0(s32);
extern void func_001B2DD0(s32, s32, s32);
extern void func_00155DB0(void *, void *, void *);
extern void func_002B2028(void *, void *);

extern f32 fabsf(f32);

extern char D_0044E948[];
extern char D_0044F0D0[];
extern char D_00472000[];
extern char D_00472D68[];
extern char D_00472D80[];
extern char D_00472E48[];
extern s32 D_0040E618;
extern s32 D_0040E658;

void func_001BBC88(S_func_001BB7C8_arg0 *arg0) {
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    void *sp30;
    f32 sp34;
    f32 sp38;
    void *sp40;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    s32 sp60;
    s32 sp64;
    
    void *temp2;
    void *temp2_2;
    void *temp2_3;
    void *temp2_4;
    void *temp2_5;
    void *temp17;
    void *temp2_6;
    s32 temp4;
    void *temp5;
    Vector *vec1;
    s32 var3;
    Vector *vec2;
    void *temp16;
    void *temp4_2;
    s32 var3_2;
    void *temp4_3;
    s32 temp2_8;
    Vector *vec3;
    void *temp5_2;
    void *temp17_3;
    void *temp2_10;
    void *temp3;
    f32 temp_f2;
    f32 temp_f0;
    f32 temp_f2_2;
    f32 temp_f1;
    s32 temp16_2;
    void *temp4_4;
    void *temp5_3;
    void *temp5_4;
    s32 var3_3;
    void *temp16_3;
    void *temp4_5;
    s32 var3_4;
    void *temp4_6;
    s32 temp2_11;
    void *temp5_5;
    void *temp16_4;
    void *temp2_12;
    s32 temp2_13;
    void *temp5_6;
    s32 var3_5;
    void *temp16_5;
    void *temp4_7;
    s32 var3_6;
    void *temp4_8;
    s32 temp2_14;
    void *temp5_7;

    func_001D4040(&sp30, D_0044E948);
    sp14 = 0.0f;
    sp18 = 0.0f;
    arg0->unk_44 = (arg0->unk_08->end - arg0->unk_08->begin) >> 2;
    sp20 = 0;
    sp24 = 0.0f;
    sp28 = 0.0f;
    
    temp2 = func_0021E9C0(func_0021F4B0(0), &sp30);
    if (temp2 != NULL) {
        temp4 = *(s32 *)((u8 *)temp2 + 0x50);
        if (temp4 != 0 && func_00262FF8(temp4, 0.0f) != NULL) {
            temp2_2 = func_00262FF8(*(s32 *)((u8 *)temp2 + 0x50), 0.0f);
            temp2_3 = (u8 *)temp2_2 + 0x14;
            sp14 = *(f32 *)((u8 *)temp2_3 + 0x4);
            sp18 = *(f32 *)((u8 *)temp2_3 + 0x8);
            temp2_4 = func_00262FF8(*(s32 *)((u8 *)temp2 + 0x50), *(f32 *)((u8 *)temp2_2 + 0x14));
            temp2_5 = (u8 *)temp2_4 + 0x20;
            sp20 = *(s32 *)((u8 *)temp2_4 + 0x20);
            sp24 = *(f32 *)((u8 *)temp2_5 + 0x4);
            sp28 = *(f32 *)((u8 *)temp2_5 + 0x8);
        }
    }
    
    temp17 = (void *)D_002AD408(0xDC);
    func_001D4040(&sp30, D_00472000);
    temp2_6 = func_001B6108(temp17, &sp30, &sp30);
    *(s32 *)((u8 *)temp2_6 + 0x2C) = 0;
    *(s32 *)((u8 *)temp2_6 + 0x40) = 0;
    *(f32 *)((u8 *)temp2_6 + 0x44) = 0.5f;
    *(f32 *)((u8 *)temp2_6 + 0x48) = 5.0f;
    *(f32 *)((u8 *)temp2_6 + 0x30) = 45.0f;
    *(s32 *)((u8 *)temp2_6 + 0x3C) = 1;
    
    sp54 = func_001B21D8(D_002AD408(0xE0));
    *(f32 *)&sp40 = 100.0f;
    *(s32 *)((u8 *)&sp40 + 0x4) = 100;
    *(s32 *)&sp40 = 0x42C80000;
    func_001B25F8(sp54, &sp40, 1);
    
    *(f32 *)&sp30 = 1.0f;
    *(s32 *)&sp30 = 0x3F000000;
    func_001B28E8(sp54, &sp30, 1);
    func_001B2D50(sp54, 1, 0x3DCCCCCD);
    func_001B2E18(sp54, 0, 0x3E99999A);
    func_001B2370(sp54, temp2_6);
    
    vec1 = arg0->unk_08;
    temp5 = vec1->end;
    if (temp5 != vec1->cap) {
        if (temp5 != NULL) {
            *(s32 *)temp5 = sp54;
        }
        vec1->end = (u8 *)vec1->end + 4;
    } else {
        func_001CC748(vec1, temp5, &sp54);
    }
    
    if (*(s32 *)((u8 *)&D_0040E658 + 0xC) != 0) {
        var3 = func_00151930(&D_0040E658);
    } else {
        var3 = (s32)&D_0040E658 + 0x10;
        *(s32 *)((u8 *)&D_0040E658 + 0x8) = *(s32 *)((u8 *)&D_0040E658 + 0x8) + 1;
    }
    sp30 = (void *)var3;
    
    vec2 = arg0->unk_14;
    func_00151A28(&sp30, 0, 0xFFFFFFFF, D_00472D80, func_003FA9B8(D_00472D80));
    temp16 = vec2->end;
    if (temp16 != vec2->cap) {
        var3_2 = var3;
        if (temp16 != NULL) {
            temp4_2 = (u8 *)var3_2 - 0x10;
            if (*(s32 *)((u8 *)temp4_2 + 0xC) == 0) {
                *(s32 *)((u8 *)temp4_2 + 0x8) = *(s32 *)((u8 *)temp4_2 + 0x8) + 1;
            } else {
                var3_2 = func_00151930(temp4_2);
            }
            *(s32 *)temp16 = var3_2;
        }
        vec2->end = (u8 *)vec2->end + 4;
    } else {
        func_00151D18(vec2, temp16, &sp30);
    }
    
    temp4_3 = (u8 *)sp30 - 0x10;
    temp2_8 = *(s32 *)((u8 *)temp4_3 + 0x8) - 1;
    *(s32 *)((u8 *)temp4_3 + 0x8) = temp2_8;
    if (temp2_8 == 0) {
        if (*(s32 *)((u8 *)temp4_3 + 0x4) + 0x10 != 0) {
            func_002B2028(temp4_3, sp30);
        } else {
            *(void **)((u8 *)sp30 - 0x10) = *(void **)((u8 *)&D_0040E618 - 0x4);
            *(void **)((u8 *)&D_0040E618 - 0x4) = temp4_3;
        }
    }
    
    vec3 = arg0->unk_20;
    sp58 = 0x12C;
    temp5_2 = vec3->end;
    if (temp5_2 != vec3->cap) {
        if (temp5_2 != NULL) {
            *(s32 *)temp5_2 = 0x12C;
        }
        vec3->end = (u8 *)vec3->end + 4;
    } else {
        func_00152720(vec3, temp5_2, &sp58);
    }
    
    temp17_3 = func_001B7FB0(D_002AD408(0x2C), &sp30);
    temp2_10 = (u8 *)temp17_3 + 8;
    temp3 = (u8 *)temp17_3 + 0x14;
    temp_f2 = fabsf(sp28 - sp18);
    temp_f0 = fabsf(sp24 - sp14) + 1.25f;
    temp_f2_2 = (temp_f2 * 0.5f) + 3.25f;
    sp34 = temp_f0;
    temp_f1 = -temp_f2_2;
    sp38 = temp_f1;
    *(void **)((u8 *)temp17_3 + 0x8) = sp30;
    *(f32 *)((u8 *)temp2_10 + 0x4) = temp_f0;
    *(f32 *)((u8 *)temp2_10 + 0x8) = temp_f1;
    sp38 = temp_f2_2 + 5.0f;
    sp34 = 1.0f;
    *(void **)((u8 *)temp17_3 + 0x14) = sp30;
    *(f32 *)((u8 *)temp3 + 0x4) = sp34;
    *(f32 *)((u8 *)temp3 + 0x8) = sp38;
    
    temp16_2 = func_001B3BB0(D_002AD408(0x14C));
    func_001D4040(&sp30, D_0044F0D0);
    temp4_4 = (u8 *)temp16_2 + 0xE0;
    temp5_3 = *(void **)((u8 *)temp4_4 + 0x4);
    if (temp5_3 != *(void **)((u8 *)temp4_4 + 0x8)) {
        if (temp5_3 != NULL) {
            *(s32 *)temp5_3 = (s32)sp30;
        }
        *(void **)((u8 *)temp4_4 + 0x4) = (u8 *)*(void **)((u8 *)temp4_4 + 0x4) + 4;
    } else {
        func_00155DB0(temp4_4, temp5_3, &sp30);
    }
    
    func_001B2DD0(temp16_2, 1, 0x42960000);
    *(f32 *)((u8 *)&sp30 + 0x4) = 0.1f;
    *(f32 *)((u8 *)&sp30 + 0x8) = 100.0f;
    *(s32 *)&sp30 = 0x3DCCCCCD;
    func_001B25F8(temp16_2, &sp30, 1);
    func_001B2370(temp16_2, temp17_3);
    func_001B2E18(temp16_2, 0, 0x3E99999A);
    
    temp5_4 = vec1->end;
    sp50 = temp16_2;
    if (temp5_4 != vec1->cap) {
        if (temp5_4 != NULL) {
            *(s32 *)temp5_4 = temp16_2;
        }
        vec1->end = (u8 *)vec1->end + 4;
    } else {
        func_001CC748(vec1, temp5_4, &sp50);
    }
    
    if (*(s32 *)((u8 *)&D_0040E658 + 0xC) != 0) {
        var3_3 = func_00151930(&D_0040E658);
    } else {
        var3_3 = (s32)&D_0040E658 + 0x10;
        *(s32 *)((u8 *)&D_0040E658 + 0x8) = *(s32 *)((u8 *)&D_0040E658 + 0x8) + 1;
    }
    sp30 = (void *)var3_3;
    
    func_00151A28(&sp30, 0, 0xFFFFFFFF, D_00472D68, func_003FA9B8(D_00472D68));
    temp16_3 = vec2->end;
    if (temp16_3 != vec2->cap) {
        var3_4 = var3_3;
        if (temp16_3 != NULL) {
            temp4_5 = (u8 *)var3_4 - 0x10;
            if (*(s32 *)((u8 *)temp4_5 + 0xC) == 0) {
                *(s32 *)((u8 *)temp4_5 + 0x8) = *(s32 *)((u8 *)temp4_5 + 0x8) + 1;
            } else {
                var3_4 = func_00151930(temp4_5);
            }
            *(s32 *)temp16_3 = var3_4;
        }
        vec2->end = (u8 *)vec2->end + 4;
    } else {
        func_00151D18(vec2, temp16_3, &sp30);
    }
    
    temp4_6 = (u8 *)sp30 - 0x10;
    temp2_11 = *(s32 *)((u8 *)temp4_6 + 0x8) - 1;
    *(s32 *)((u8 *)temp4_6 + 0x8) = temp2_11;
    if (temp2_11 == 0) {
        if (*(s32 *)((u8 *)temp4_6 + 0x4) + 0x10 != 0) {
            func_002B2028(temp4_6, sp30);
        } else {
            *(void **)((u8 *)sp30 - 0x10) = *(void **)((u8 *)&D_0040E618 - 0x4);
            *(void **)((u8 *)&D_0040E618 - 0x4) = temp4_6;
        }
    }
    
    temp5_5 = vec3->end;
    sp5C = 0x64;
    if (temp5_5 != vec3->cap) {
        if (temp5_5 != NULL) {
            *(s32 *)temp5_5 = 0x64;
        }
        vec3->end = (u8 *)vec3->end + 4;
    } else {
        func_00152720(vec3, temp5_5, &sp5C);
    }
    
    temp16_4 = (void *)D_002AD408(0xDC);
    func_001D4040(&sp30, D_00472000);
    temp2_12 = func_001B6108(temp16_4, &sp30, &sp30);
    *(s32 *)((u8 *)temp2_12 + 0x40) = 0;
    *(f32 *)((u8 *)temp2_12 + 0x44) = 0.5f;
    *(f32 *)((u8 *)temp2_12 + 0x48) = 5.0f;
    *(f32 *)((u8 *)temp2_12 + 0x30) = 45.0f;
    *(s32 *)((u8 *)temp2_12 + 0x3C) = 1;
    *(s32 *)((u8 *)temp2_12 + 0x2C) = 1;
    
    temp2_13 = func_001B21D8(D_002AD408(0xE0));
    sp60 = temp2_13;
    *(f32 *)&sp30 = 100.0f;
    *(s32 *)&sp30 = 0x42C80000;
    *(s32 *)((u8 *)&sp30 + 0x4) = 100;
    func_001B25F8(temp2_13, &sp30, 1);
    
    *(f32 *)&sp30 = 1.0f;
    *(s32 *)&sp30 = 0x3F000000;
    func_001B28E8(sp60, &sp30, 1);
    func_001B2D50(sp60, 1, 0x3DCCCCCD);
    func_001B2E18(sp60, 0, 0x3F000000);
    func_001B2370(sp60, temp2_12);
    
    temp5_6 = vec1->end;
    if (temp5_6 != vec1->cap) {
        if (temp5_6 != NULL) {
            *(s32 *)temp5_6 = sp60;
        }
        vec1->end = (u8 *)vec1->end + 4;
    } else {
        func_001CC748(vec1, temp5_6, &sp60);
    }
    
    if (*(s32 *)((u8 *)&D_0040E658 + 0xC) != 0) {
        var3_5 = func_00151930(&D_0040E658);
    } else {
        var3_5 = (s32)&D_0040E658 + 0x10;
        *(s32 *)((u8 *)&D_0040E658 + 0x8) = *(s32 *)((u8 *)&D_0040E658 + 0x8) + 1;
    }
    sp30 = (void *)var3_5;
    
    func_00151A28(&sp30, 0, 0xFFFFFFFF, D_00472E48, func_003FA9B8(D_00472E48));
    temp16_5 = vec2->end;
    if (temp16_5 != vec2->cap) {
        var3_6 = var3_5;
        if (temp16_5 != NULL) {
            temp4_7 = (u8 *)var3_6 - 0x10;
            if (*(s32 *)((u8 *)temp4_7 + 0xC) == 0) {
                *(s32 *)((u8 *)temp4_7 + 0x8) = *(s32 *)((u8 *)temp4_7 + 0x8) + 1;
            } else {
                var3_6 = func_00151930(temp4_7);
            }
            *(s32 *)temp16_5 = var3_6;
        }
        vec2->end = (u8 *)vec2->end + 4;
    } else {
        func_00151D18(vec2, temp16_5, &sp30);
    }
    
    temp4_8 = (u8 *)sp30 - 0x10;
    temp2_14 = *(s32 *)((u8 *)temp4_8 + 0x8) - 1;
    *(s32 *)((u8 *)temp4_8 + 0x8) = temp2_14;
    if (temp2_14 == 0) {
        if (*(s32 *)((u8 *)temp4_8 + 0x4) + 0x10 != 0) {
            func_002B2028(temp4_8, sp30);
        } else {
            *(void **)((u8 *)sp30 - 0x10) = *(void **)((u8 *)&D_0040E618 - 0x4);
            *(void **)((u8 *)&D_0040E618 - 0x4) = temp4_8;
        }
    }
    
    temp5_7 = vec3->end;
    sp64 = 0x12C;
    if (temp5_7 != vec3->cap) {
        if (temp5_7 != NULL) {
            *(s32 *)temp5_7 = 0x12C;
        }
        vec3->end = (u8 *)vec3->end + 4;
    } else {
        func_00152720(vec3, temp5_7, &sp64);
    }
    
    arg0->unk_4C = ((vec1->end - arg0->unk_08->begin) >> 2) - arg0->unk_44;
}
