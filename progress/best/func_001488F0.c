extern void *D_002AD408(s32);
extern void func_001D4040(char *, const char *);
extern void func_001E2460(void *, void *);
extern void func_001E2C78(void *, const char *, s32);

extern char D_0044BDF8[];
extern char D_0044BC38[];
extern void *D_0044DD18;

typedef struct S_001488F0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    void *unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} S_001488F0;

S_001488F0 *func_001488F0(void *arg0) {
    char sp[0x20];
    s32 sp20[4];
    S_001488F0 *obj;

    obj = D_002AD408(0x24);
    func_001D4040(sp, D_0044BDF8);
    obj->unk8 = 0;
    obj->unkC = 0;
    obj->unk4 = 0;
    obj->unk0 = 0;
    obj->unk14 = 0;
    obj->unk10 = D_0044DD18;
    obj->unk18 = 0;
    obj->unk1C = 0;
    obj->unk20 = *(s32 *)sp;
    func_001E2460(sp20, obj);
    func_001E2C78(sp20, D_0044BC38, *(s32 *)((u8 *)arg0 + 0xC));
    return obj;
}
