typedef struct S_func_002C7598_arg0 {
    /* 0x00 */ void *unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ s16 unk_14;
    /* 0x16 */ s16 unk_16;
    /* 0x18 */ s16 unk_18;
    /* 0x1A */ s16 unk_1A;
    /* 0x1C */ s16 unk_1C;
    /* 0x1E */ u8 unk_1E[2];
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ u64 unk_30;
} S_func_002C7598_arg0;

extern void func_003F94D0(void *, s32, s32);
extern u8 D_0049AE40[];
extern u8 D_0049AE80[];

void func_002C7598(S_func_002C7598_arg0 *arg0) {
    u64 v;
    u64 mask3, mask2, mask4, mask5;
    s32 i;
    u64 tmp;

    v = arg0->unk_30;
    
    mask3 = (u64)0xBFFFFFFF;
    mask2 = (u64)0xBFFFFFFF;
    mask4 = (u64)0xBFFFFFFF;
    mask5 = (u64)0xBFFFFFFF;

    arg0->unk_20 = 0;
    v &= (mask3 << 3) | 7;
    arg0->unk_18 = 0;
    v &= (mask4 << 4) | 0xF;
    arg0->unk_1C = 0;
    arg0->unk_1A = 0;
    v &= (mask2 << 2) | 3;
    v &= (mask5 << 5) | 0x1F;
    arg0->unk_30 = v;
    
    func_003F94D0(&arg0->unk_10, 0, 4);

    i = 0;
    do {
        s32 idx1 = arg0->unk_16 * 6 + i + arg0->unk_14 * 6;
        D_0049AE40[idx1] = 0;
        s32 idx2 = arg0->unk_16 * 6 + i + arg0->unk_14 * 6;
        i++;
        D_0049AE80[idx2] = 0xFF;
    } while (i < 6);
}
