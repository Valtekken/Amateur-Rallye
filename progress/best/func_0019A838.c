extern s32 func_0021F4B0(void);
extern s32 func_0021E9C0(s32, void *);
extern s32 func_001E4280(void);
extern s32 func_001E3650(s32, void *);
extern s32 func_001E3598(s32, void *);
extern void *func_001E3820(s32, void *, void *);
extern void func_0019AEA8(void *, s32);
extern void func_00281F38(void *, s32);
extern void func_0027EF50(void *, s32);
extern void func_0027F760(void *, s32);
extern void func_002827D8(void *, s32);
extern void func_0019B338(void *, s32);
extern s32 func_0019AC60(void *);
extern void func_0019ADB8(void *);
extern void func_0019ADE8(void *);
extern void func_0019AD20(void *);
extern s32 func_0019ACC0(void *);
extern void func_0019B1B0(void *, s32);
extern void func_0019B270(void *, s32);

typedef struct {
    u8 pad0[0xC];
    u8 unkC[0x3C];
    u8 unk48[0x128];
    u8 unk170[0x2C];
    u8 unk19C[0x48];
    s32 unk1E4;
    s32 unk1E8;
    s32 unk1EC;
    s32 unk1F0;
    s32 unk1F4;
    s32 unk1F8;
    s32 unk1FC;
    s32 unk200;
    s32 unk204;
    s32 unk208;
    u8 unk20C[8];
    u8 unk214[8];
    u8 unk21C[4];
    s32 unk220;
    u8 pad224[0x10];
    s32 unk234;
    s32 unk238;
    s32 unk23C;
    s32 unk240;
    s32 unk244;
} S;

void func_0019A838(S *self) {
    s32 tmp;
    void *res;

    tmp = func_0021E9C0(func_0021F4B0(), self->unk20C);
    if (tmp != 0) {
        s32 v = func_001E3650(func_001E4280(), self->unk21C);
        if (self->unk220 < v) {
            self->unk220 = v;
            func_0019AEA8(self, tmp);
        }
        if (self->unk244 != 0) {
            func_00281F38(self->unk19C, tmp);
        }
        if (self->unk234 != 0) {
            func_0027EF50(self->unk48, tmp);
        }
        if (self->unk238 != 0) {
            func_0027F760(self->unkC, tmp);
        }
        if (self->unk23C != 0) {
            func_002827D8(self->unk170, tmp);
        }
        if (self->unk240 != 0) {
            func_0019B338(self, tmp);
        }

        if (func_001E3598(func_001E4280(), self->unk214) != 0) {
            res = func_001E3820(func_001E4280(), self->unk20C, self->unk214 + 4);
            {
                u8 *p = *(u8 **)((u8 *)res + 8);
                if (*(f32 *)(p + 0x10) < 45.0f) {
                    if (*(f32 *)(p + 0x14) < 40.0f) {
                        if (self->unk1EC != 0) {
                            self->unk1EC = 0;
                            self->unk1E8 = 2;
                            self->unk1E4 = 1;
                            func_0019AEA8(self, tmp);
                            self->unk23C = (self->unk240 = (self->unk234 = 0));
                        }
                    }
                }
            }
        } else {
            if (func_0019AC60(self) != 0) {
                if (self->unk1F4 != 0) {
                    func_0019ADB8(self);
                } else if (self->unk1F8 != 0) {
                    func_0019ADE8(self);
                } else {
                    func_0019AD20(self);
                }
                func_0019AEA8(self, tmp);
            }
            if (self->unk1FC != 0) {
                if (func_0019ACC0(self) != 0) {
                    func_0019B1B0(self, tmp);
                }
            }
            if (self->unk1F8 == 0) {
                func_0019B270(self, tmp);
            }
        }
    }
}
