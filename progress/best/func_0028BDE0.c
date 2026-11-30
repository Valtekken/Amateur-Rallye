typedef struct {
    /* 0x00 */ f32 f0;
    /* 0x04 */ f32 f4;
    /* 0x08 */ f32 f8;
} SubVec0028BDE0;

typedef struct {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ void *unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ u8 pad10[0x24];
    /* 0x034 */ f32 unk34;
    /* 0x038 */ f32 unk38;
    /* 0x03C */ f32 unk3C;
    /* 0x040 */ f32 unk40;
    /* 0x044 */ f32 unk44;
    /* 0x048 */ f32 unk48;
    /* 0x04C */ u8 pad4C[0x04];
    /* 0x050 */ SubVec0028BDE0 unk50;
    /* 0x05C */ SubVec0028BDE0 unk5C;
    /* 0x068 */ SubVec0028BDE0 unk68;
    /* 0x074 */ s32 unk74;
    /* 0x078 */ s32 unk78;
} State0028BDE0;

extern u8 D_0047B3A0[];
extern u8 D_0047CEB8[];
extern u8 D_0047B3B0[];

extern void func_001D4040(void *dst, void *src);

State0028BDE0 *func_0028BDE0(State0028BDE0 *arg0) {
    u8 stack_buf[0x30];
    u8 *p10 = (u8 *)arg0 + 0x10;
    s32 init_c;
    f32 f_one = 1.0f;
    f32 f_sixteen = 16.0f;
    f32 f_neg_milli = -0.001f; /* 0xBA83126F */

    func_001D4040(stack_buf, D_0047B3A0);
    arg0->unk4 = *(s32 *)stack_buf;
    arg0->unk0 = -1;
    arg0->unk8 = D_0047CEB8;
    arg0->unkC = 0;

    *(f32 *)(p10 + 0x38) = f_sixteen;
    *(f32 *)(p10 + 0x30) = f_one;
    *(f32 *)(p10 + 0x24) = f_one;
    *(f32 *)(p10 + 0x2C) = f_one;
    *(s32 *)(p10 + 0x28) = 0;
    *(s32 *)(p10 + 0x34) = 0;
    *(s32 *)(p10 + 0x3C) = 0;

    func_001D4040(stack_buf + 0x10, D_0047B3B0);
    init_c = *(s32 *)(stack_buf + 0x10);

    arg0->unk38 = 0;
    arg0->unkC = init_c;
    arg0->unk34 = 0.75f;
    arg0->unk40 = 0.3f;
    arg0->unk48 = 4.0f;
    arg0->unk3C = 0;
    arg0->unk44 = 0;

    arg0->unk50.f0 = f_sixteen;
    arg0->unk50.f4 = f_sixteen;
    arg0->unk50.f8 = 0.0f;

    arg0->unk5C.f0 = f_sixteen;
    arg0->unk5C.f4 = f_neg_milli;
    arg0->unk5C.f8 = f_sixteen;

    arg0->unk68.f0 = f_sixteen;
    arg0->unk68.f4 = f_neg_milli;
    arg0->unk68.f8 = f_sixteen;

    arg0->unk74 = 1;
    arg0->unk78 = 0;

    return arg0;
}
