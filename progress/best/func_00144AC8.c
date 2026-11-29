extern void *D_002AD408(s32);
extern void func_001D4040(char *, const char *);
extern void func_001E2460(void *, void *);
extern void func_001E2C78(void *, const char *, s32);
extern char D_0044BE30[];
extern char D_0044BC38[];
extern char D_0044DD18[];

typedef struct Obj {
    s32 unk0; s32 unk4; s32 unk8; s32 unkC;
    void *vtable;
    s32 unk14; s32 unk18; s32 unk1C; s32 unk20;
} Obj;

void *func_00144AC8(void *arg0) {
    Obj *o;
    char buf[0x20];
    s32 list[4];

    o = (Obj *)D_002AD408(0x24);
    func_001D4040(buf, D_0044BE30);
    o->unk8 = 0;
    o->unkC = 0;
    o->unk4 = 0;
    o->unk0 = 0;
    o->unk14 = 0;
    o->vtable = D_0044DD18;
    o->unk1C = 0;
    o->unk18 = 0;
    o->unk20 = *(s32 *)buf;
    func_001E2460(list, o);
    func_001E2C78(list, D_0044BC38, *(s32 *)((char *)arg0 + 0xC));
    return o;
}
