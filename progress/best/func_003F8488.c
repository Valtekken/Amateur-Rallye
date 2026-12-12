struct Unk54 {
    s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C;
    s32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38;
    void (*unk3C)(void *);
};

struct UnkStruct {
    void *unk0; s32 unk4; s32 unk8; u16 unkC; s16 unkE; void *unk10; s32 unk14; s32 unk18;
    s32 unk1C; s32 unk20; s32 unk24; void *unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38;
    s32 unk3C; s32 unk40; s32 unk44; s32 unk48; u32 unk4C; s32 unk50; struct Unk54 *unk54;
};

extern s32 func_003F82F0(struct Unk54 *, s16, void *);
extern void *func_003F8A30(struct Unk54 *, s32);
extern void func_003F7800(void *);
extern void func_003FA4F8(void);
extern s32 func_00403690(s16, void *);

void func_003F8488(struct UnkStruct *arg0) {
    void *p;
    u32 sp[2];
    s32 var17 = 0;
    s32 size = 0x400;

    if (arg0->unkC & 0x2) {
        p = (u8 *)arg0 + 0x43;
        arg0->unk14 = 1;
        arg0->unk10 = p;
        arg0->unk0 = p;
        return;
    }

    if (arg0->unkE >= 0) {
        if (func_003F82F0(arg0->unk54, arg0->unkE, sp) < 0) {
            arg0->unkC |= 0x800;
        } else {
            s32 kind = sp[1] & 0xF000;
            var17 = (kind == 0x2000);
            if (kind == 0x8000) {
                if (arg0->unk28 == (void *)func_003FA4F8) {
                    arg0->unk4C = size;
                    arg0->unkC |= 0x400;
                } else {
                    arg0->unkC |= 0x800;
                }
            } else {
                arg0->unkC |= 0x800;
            }
        }
    } else {
        arg0->unkC |= 0x800;
    }

    p = func_003F8A30(arg0->unk54, 0x400);
    if (p == NULL) {
        p = (u8 *)arg0 + 0x43;
        arg0->unk10 = p;
        arg0->unk14 = 1;
        arg0->unkC |= 0x2;
        arg0->unk0 = p;
    } else {
        arg0->unk10 = p;
        arg0->unk54->unk3C = func_003F7800;
        arg0->unkC |= 0x80;
        arg0->unk14 = size;
        arg0->unk0 = p;
        if (var17 && func_00403690(arg0->unkE, p)) {
            arg0->unkC |= 0x1;
        }
    }
}
