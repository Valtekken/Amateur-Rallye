s32 func_00192190(s32, s32);
s32 func_00193B60(void);
void func_001D4040(void *dest, const void *src);
f32 func_001E3610(s32, void *);
s32 func_001E4280(void);
s32 func_0021E9C0(s32, void *);
s32 func_0021F4B0(void);
void func_00262E20(s32, s32 *);
int func_003FA310(char *buf, const char *fmt, ...);

extern s32 D_0040E8C0;
extern char D_0044EC10[];
extern char D_0044EE08[];
extern char D_0044F040[];
extern char D_0044F048[];
extern char D_0044F060[];
extern char D_0044F088[];
extern char D_0044F0A0[];
extern char D_0044F0B8[];
extern char D_0044F0D0[];
extern char D_0044F0E0[];
extern s32 D_0048DD88;

typedef struct {
    u8 pad0[0xC];
    s32 *unkC;
    s32 unk10;
    s32 unk14;
    u32 unk18;
    u8 pad1C[0x38];
    s32 unk54;
    s32 unk58;
    u32 unk5C;
    u32 unk60;
    u32 unk64;
    u32 unk68;
    u32 unk6C;
    u32 unk70;
    u32 unk74;
    u32 unk78;
    u32 unk7C;
    u32 unk80;
    u32 unk84;
    u32 unk88;
    f32 unk8C;
    f32 unk90;
    u8 pad94[0x24];
    s32 unkB8;
} CarConfig;

void func_001638C0(CarConfig *car, s32 *arg1) {
    char buf[0x40];
    u32 tmp;
    s32 i;
    s32 offset;

    offset = 0;
    func_003FA310(buf, D_0044F040, car->unk54);
    i = 0x17;
    func_001D4040(&tmp, buf);
    car->unk5C = tmp;
    car->unkC[0xC] = (s32)arg1;

    do {
        i--;
        func_00262E20(car->unk10 + offset, arg1);
        offset += 0x70;
    } while (i >= 0);

    if (car->unk14 != 0) {
        func_00262E20(car->unk14, arg1);
    }

    func_003FA310(buf, D_0044EC10);
    func_001D4040(&car->unk60, buf);

    func_003FA310(buf, D_0044F048);
    func_001D4040(&car->unk64, buf);

    func_003FA310(buf, D_0044F060, car->unk54);
    func_001D4040(&tmp, buf);
    car->unk68 = tmp;

    func_003FA310(buf, D_0044F088, car->unk54);
    func_001D4040(&car->unk78, buf);

    func_003FA310(buf, D_0044F0A0, car->unk54);
    func_001D4040(&tmp, buf);
    car->unk6C = tmp;

    {
        f32 temp_f0 = func_001E3610(func_001E4280(), &car->unk64);
        car->unk8C = temp_f0;
        car->unk90 = temp_f0 / 90.0f;
    }

    func_003FA310(buf, D_0044F0B8, car->unk54);
    func_001D4040(&car->unk70, buf);

    func_001D4040(&car->unk74, D_0044EE08);

    if (D_0040E8C0 == 0) {
        func_001D4040(&D_0048DD88, D_0044F0D0);
        D_0040E8C0 = 1;
    }

    {
        s32 v = func_0021E9C0(func_0021F4B0(), &D_0048DD88);
        car->unk58 = 0;
        car->unk18 = v;
    }

    func_003FA310(buf, D_0044F0E0, car->unk54, 0);
    func_001D4040(&car->unk7C, buf);

    func_003FA310(buf, D_0044F0E0, car->unk54, 1);
    func_001D4040(&car->unk80, buf);

    func_003FA310(buf, D_0044F0E0, car->unk54, 2);
    func_001D4040(&car->unk84, buf);

    func_003FA310(buf, D_0044F0E0, car->unk54, 3);
    func_001D4040(&car->unk88, buf);

    car->unkB8 = (func_00192190(func_00193B60(), car->unk54) == 1);
    *arg1 &= ~1;
}
