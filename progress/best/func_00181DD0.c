extern void func_001E3EC0(s32, void *, s32);
extern void func_001E3E90(s32, void *, f32);
extern void func_001E33C8(s32, void *, s32);
extern s32 func_001FDE60(void);
extern void *func_001FDBA8(s32, void *);
extern void func_003F9698(void *);
extern s32 func_00193B60(void);
extern s32 func_001918C0(s32);
extern void *func_002AD5A8(s32);
extern void func_001D4040(void *, void *);
extern void func_003FA310(void *, void *, s32);
extern void func_00155DB0(void *, void *, void *);
extern f32 func_003F3E80(f32);
extern s32 func_001E3650(s32, s32);

extern char D_0040E718[], D_0040E818[], D_0044F040[], D_0046F7A0[], D_0046FB60[], D_0046FB78[], D_0046FB98[], D_0046FBB8[], D_0046FBF8[];

typedef struct S81DD0 { u8 pad0[0xC]; s32 unkC; s32 unk10; s32 unk14; u8 pad18[8]; s32 unk20; s32 unk24; u8 pad28[0x1C]; } S81DD0;

void func_00181DD0(S81DD0 *arg0, void *arg1) {
    (void)arg1; (void)func_001E3EC0; (void)func_001E3E90; (void)func_001E33C8; (void)func_001FDE60; (void)func_001FDBA8; (void)func_003F9698; (void)func_00193B60; (void)func_001918C0; (void)func_002AD5A8; (void)func_001D4040; (void)func_003FA310; (void)func_00155DB0; (void)func_003F3E80;
    (void)D_0040E718; (void)D_0040E818; (void)D_0044F040; (void)D_0046F7A0; (void)D_0046FB60; (void)D_0046FB78; (void)D_0046FB98; (void)D_0046FBB8; (void)D_0046FBF8;
    func_001E3EC0(func_001E4280(), (s32)D_0040E718, func_001E3650(func_001E4280(), (s32)D_0040E718) + 1);
    arg0->unkC = 0; arg0->unk20 = 0; arg0->unk24 = 1;
}
