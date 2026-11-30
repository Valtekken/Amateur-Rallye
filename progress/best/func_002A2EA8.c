typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ void *unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
} AllocObj002A2EA8;

extern u8 D_0047C590[];
extern u8 D_0044DD18[];
extern u8 D_0047C5E0[];
extern u8 D_0047C5E8[];
extern u8 D_0047C5F0[];
extern u8 D_0047C5F8[];

extern void *D_002AD408(s32 size);
extern void func_001D4040(void *dst, const char *src);
extern void func_001E2460(void *ctx, AllocObj002A2EA8 *obj);
extern void func_001E2E38(void *ctx, const char *tag, s32 *field);

AllocObj002A2EA8 *func_002A2EA8(void *arg0) {
    u8 stack_buf[0x20];
    u32 sub_ctx[4];
    AllocObj002A2EA8 *obj;
    s32 init_val;

    obj = (AllocObj002A2EA8 *)D_002AD408(0x24);
    func_001D4040(stack_buf, D_0047C590);
    init_val = *(s32 *)stack_buf;

    obj->unk0 = 0;
    obj->unk4 = 0;
    obj->unk8 = 0;
    obj->unkC = 0;
    obj->unk10 = D_0044DD18;
    obj->unk14 = 0;
    obj->unk18 = 0;
    obj->unk1C = 0;
    obj->unk20 = init_val;

    func_001E2460(sub_ctx, obj);
    func_001E2E38(sub_ctx, D_0047C5E0, &((s32 *)arg0)[2]);
    func_001E2E38(sub_ctx, D_0047C5E8, &((s32 *)arg0)[3]);
    func_001E2E38(sub_ctx, D_0047C5F0, &((s32 *)arg0)[4]);
    func_001E2E38(sub_ctx, D_0047C5F8, &((s32 *)arg0)[5]);

    return obj;
}
