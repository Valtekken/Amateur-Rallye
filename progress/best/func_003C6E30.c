typedef struct { s32 v0, v1, v2; s32 rest[7]; } Ent;
typedef struct {
    char p0[0x48]; s32 unk48, unk4C;
    char p1[0x60 - 0x50]; s32 unk60;
    char p2[0x88 - 0x64]; s32 unk88;
    Ent ents[1];
    char p3[0xB0 - 0xB0]; s32 unkB0;
    char p4[0xD8 - 0xB4]; s32 unkD8;
    char p5[0x100 - 0xDC]; s32 unk100;
    char p6[0x128 - 0x104]; s32 unk128;
    char p7[0x150 - 0x12C]; s32 unk150;
    char p8[0x1B8 - 0x154]; s32 unk1B8;
} Obj;

extern u64 D_004A8760[];
extern u64 D_004A87F8[];
extern s32 D_0042EA88[];
extern u64 D_0042EAA0[];

void func_003C6E30(Obj *arg0, s32 arg1, s32 **arg2) {
    s32 sp[0x10];
    s32 *temp_18 = *arg2;
    s32 var_9;
    s64 var_2;
    s64 temp_5_2, temp_10, temp_13, temp_11, temp_12, temp_3;
    s32 i;
    Ent *ent;

    D_004A8760[0] = 0;
    D_004A8760[0] = ((D_004A8760[0] & 0xFFFF8000ULL) | 0xA | 0x8000 | 0x8000ULL << 45) & 0x0FFFFFFFULL;
    D_004A8760[1] = (D_004A8760[1] & ~0xFULL) | 0xE;
    D_004A8760[3] = 0x49;
    D_004A8760[5] = 0x3B;
    D_004A8760[7] = 0x42;
    D_004A8760[6] = 0x44;
    D_004A8760[9] = 0x4A;
    D_004A8760[11] = 0x47;
    D_004A8760[10] = 0x50000;
    D_004A8760[13] = 8;
    D_004A8760[15] = 6;
    D_004A8760[2] = 0;
    D_004A8760[4] = 0;
    D_004A8760[8] = 0;
    D_004A8760[12] = 0;
    D_004A8760[17] = 0x14;
    D_004A8760[14] = (u32)(arg1 + *temp_18)
        | (s64)arg0->unk60 << 14
        | ((s64)arg0->unk48 << 26) | 0x200000
        | (s64)arg0->unk4C << 30
        | (s64)0x8000 << 19;

    temp_3 = arg0->unk1B8 - 1;
    if (temp_3 < 6) var_2 = (temp_3 * 4) | 0x161;
    else var_2 = 0x179;
    D_004A8760[16] = var_2;

    if (arg0->unk1B8 > 1) {
        var_9 = arg0->unk1B8 - 1;
        ent = arg0->ents;
        for (i = 0; i < var_9; i++) {
            sp[i] = arg1 + **(arg2 + ent->v2 * 4) + ent->v0;
            ent = (Ent *)((char *)ent + 0x28);
        }
    }

    D_004A87F8[0] = 0x34;
    temp_5_2 = (u32)sp[1];
    temp_10 = (u32)sp[2] << 20;
    temp_13 = (s64)sp[3] << 40;
    D_004A87F8[2] = 0x36;
    D_004A87F8[18] = temp_5_2 | (s64)arg0->unk88 << 14 | temp_10
        | (s64)arg0->unkB0 << 34 | temp_13 | (s64)arg0->unkD8 << 54;
    temp_12 = (u32)sp[4] << 20;
    temp_11 = (u32)sp[5] << 40;
    D_0042EA88[0] = 2;
    D_004A87F8[1] = (u32)sp[0] | (s64)arg0->unk100 << 14 | temp_12
        | (s64)arg0->unk128 << 34 | temp_11 | (s64)arg0->unk150 << 54;
    D_004A87F8[18] &= 0xFFFF7FFFULL;
    D_0042EA88[1] = arg1 + *temp_18;
    D_0042EA88[2] = arg0->unk60;
    D_0042EA88[3] = arg0->unk48;
    D_0042EA88[4] = arg0->unk4C;
    D_0042EA88[5] = ((arg0->unk1B8 - 1) <= 5) ? (arg0->unk1B8 - 1) : 6;
    D_0042EAA0[0] = temp_5_2 | (s64)arg0->unk88 << 14 | temp_10
        | (s64)arg0->unkB0 << 34 | temp_13 | (s64)arg0->unkD8 << 54;
    D_0042EA88[8] = (u32)sp[0] | (s64)arg0->unk100 << 14 | temp_12
        | (s64)arg0->unk128 << 34 | temp_11 | (s64)arg0->unk150 << 54;
}
