extern s32 func_00194D58(s32, s32);
extern f32 func_00195CF0(s32, s32);
extern s32 func_00196028(void);
extern void func_001D4040(void *, void *);
extern void func_001E3EC0(s32, void *, s32);
extern void func_001E3FB0(s32, void *, void *);
extern s32 func_001E4280(void);
extern void func_003FA310(void *, char *, s32, s32, s32);

extern char D_00447A60[];
extern char D_00447F28[];
extern char D_00447F48[];
extern char D_00447F68[];
extern char D_00447F88[];
extern char D_00447FA8[];
extern char D_00447FC8[];
extern char D_00447FE8[];

typedef struct Obj {
    char pad[0x10];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 pad28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
} Obj;

void func_00122FA0(Obj *arg0) {
    char sp0[0x10];
    char sp10[0x10];
    char sp20[0x10];
    s32 t;
    f32 f;
    s32 a, b, c;

    switch (arg0->unk10) {
    case 0:
        switch (arg0->unk14) {
        case 0:
            arg0->unk18 = func_00194D58(func_00196028(), 0);
            arg0->unk1C = func_00194D58(func_00196028(), 1);
            arg0->unk20 = func_00194D58(func_00196028(), 2);
            arg0->unk24 = func_00194D58(func_00196028(), 3);
            break;
        case 1:
            arg0->unk18 = func_00194D58(func_00196028(), 0x14);
            arg0->unk1C = func_00194D58(func_00196028(), 0x15);
            arg0->unk20 = func_00194D58(func_00196028(), 0x16);
            arg0->unk24 = func_00194D58(func_00196028(), 0x17);
            break;
        case 2:
            arg0->unk18 = func_00194D58(func_00196028(), 0x28);
            arg0->unk1C = func_00194D58(func_00196028(), 0x29);
            arg0->unk20 = func_00194D58(func_00196028(), 0x2A);
            arg0->unk24 = func_00194D58(func_00196028(), 0x2B);
            break;
        }
        arg0->unk2C = func_00195CF0(func_00196028(), 0xA);
        arg0->unk30 = func_00195CF0(func_00196028(), 0xB);
        arg0->unk34 = func_00195CF0(func_00196028(), 0xC);
        break;
    case 1:
        switch (arg0->unk14) {
        case 0:
            arg0->unk18 = func_00194D58(func_00196028(), 4);
            arg0->unk1C = func_00194D58(func_00196028(), 5);
            arg0->unk20 = func_00194D58(func_00196028(), 6);
            arg0->unk24 = func_00194D58(func_00196028(), 7);
            break;
        case 1:
            arg0->unk18 = func_00194D58(func_00196028(), 0x18);
            arg0->unk1C = func_00194D58(func_00196028(), 0x19);
            arg0->unk20 = func_00194D58(func_00196028(), 0x1A);
            arg0->unk24 = func_00194D58(func_00196028(), 0x1B);
            break;
        case 2:
            arg0->unk18 = func_00194D58(func_00196028(), 0x2C);
            arg0->unk1C = func_00194D58(func_00196028(), 0x2D);
            arg0->unk20 = func_00194D58(func_00196028(), 0x2E);
            arg0->unk24 = func_00194D58(func_00196028(), 0x2F);
            break;
        }
        arg0->unk2C = func_00195CF0(func_00196028(), 0xD);
        arg0->unk30 = func_00195CF0(func_00196028(), 0xE);
        arg0->unk34 = func_00195CF0(func_00196028(), 0xF);
        break;
    case 2:
        switch (arg0->unk14) {
        case 0:
            arg0->unk18 = func_00194D58(func_00196028(), 8);
            arg0->unk1C = func_00194D58(func_00196028(), 9);
            arg0->unk20 = func_00194D58(func_00196028(), 0xA);
            arg0->unk24 = func_00194D58(func_00196028(), 0xB);
            break;
        case 1:
            arg0->unk18 = func_00194D58(func_00196028(), 0x1C);
            arg0->unk1C = func_00194D58(func_00196028(), 0x1D);
            arg0->unk20 = func_00194D58(func_00196028(), 0x1E);
            arg0->unk24 = func_00194D58(func_00196028(), 0x1F);
            break;
        case 2:
            arg0->unk18 = func_00194D58(func_00196028(), 0x30);
            arg0->unk1C = func_00194D58(func_00196028(), 0x31);
            arg0->unk20 = func_00194D58(func_00196028(), 0x32);
            arg0->unk24 = func_00194D58(func_00196028(), 0x33);
            break;
        }
        arg0->unk2C = func_00195CF0(func_00196028(), 0x10);
        arg0->unk30 = func_00195CF0(func_00196028(), 0x11);
        arg0->unk34 = func_00195CF0(func_00196028(), 0x12);
        break;
    case 3:
        switch (arg0->unk14) {
        case 0:
            arg0->unk18 = func_00194D58(func_00196028(), 0xC);
            arg0->unk1C = func_00194D58(func_00196028(), 0xD);
            arg0->unk20 = func_00194D58(func_00196028(), 0xE);
            arg0->unk24 = func_00194D58(func_00196028(), 0xF);
            break;
        case 1:
            arg0->unk18 = func_00194D58(func_00196028(), 0x20);
            arg0->unk1C = func_00194D58(func_00196028(), 0x21);
            arg0->unk20 = func_00194D58(func_00196028(), 0x22);
            arg0->unk24 = func_00194D58(func_00196028(), 0x23);
            break;
        case 2:
            arg0->unk18 = func_00194D58(func_00196028(), 0x34);
            arg0->unk1C = func_00194D58(func_00196028(), 0x35);
            arg0->unk20 = func_00194D58(func_00196028(), 0x36);
            arg0->unk24 = func_00194D58(func_00196028(), 0x37);
            break;
        }
        arg0->unk2C = func_00195CF0(func_00196028(), 0x13);
        arg0->unk30 = func_00195CF0(func_00196028(), 0x14);
        arg0->unk34 = func_00195CF0(func_00196028(), 0x15);
        break;
    case 4:
        switch (arg0->unk14) {
        case 0:
            arg0->unk18 = func_00194D58(func_00196028(), 0x10);
            arg0->unk1C = func_00194D58(func_00196028(), 0x11);
            arg0->unk20 = func_00194D58(func_00196028(), 0x12);
            arg0->unk24 = func_00194D58(func_00196028(), 0x13);
            break;
        case 1:
            arg0->unk18 = func_00194D58(func_00196028(), 0x24);
            arg0->unk1C = func_00194D58(func_00196028(), 0x25);
            arg0->unk20 = func_00194D58(func_00196028(), 0x26);
            arg0->unk24 = func_00194D58(func_00196028(), 0x27);
            break;
        case 2:
            arg0->unk18 = func_00194D58(func_00196028(), 0x38);
            arg0->unk1C = func_00194D58(func_00196028(), 0x39);
            arg0->unk20 = func_00194D58(func_00196028(), 0x3A);
            arg0->unk24 = func_00194D58(func_00196028(), 0x3B);
            break;
        }
        arg0->unk2C = func_00195CF0(func_00196028(), 0x16);
        arg0->unk30 = func_00195CF0(func_00196028(), 0x17);
        arg0->unk34 = func_00195CF0(func_00196028(), 0x18);
        break;
    }

    t = func_001E4280(); func_001D4040(sp0, D_00447F28); func_001E3EC0(t, sp0, arg0->unk18);
    t = func_001E4280(); func_001D4040(sp0, D_00447F48); func_001E3EC0(t, sp0, arg0->unk1C);
    t = func_001E4280(); func_001D4040(sp0, D_00447F68); func_001E3EC0(t, sp0, arg0->unk20);
    t = func_001E4280(); func_001D4040(sp0, D_00447F88); func_001E3EC0(t, sp0, arg0->unk24);

    f = arg0->unk2C;
    a = (s32)(f / 60.0f);
    b = (s32)f % 60;
    c = (s32)(f * 100.0f) % 100;
    func_003FA310(sp10, D_00447A60, a, b, c);
    t = func_001E4280();
    func_001D4040(sp0, D_00447FA8);
    func_001D4040(sp20, sp10);
    func_001E3FB0(t, sp0, sp20);

    f = arg0->unk30;
    a = (s32)(f / 60.0f);
    b = (s32)f % 60;
    c = (s32)(f * 100.0f) % 100;
    func_003FA310(sp10, D_00447A60, a, b, c);
    t = func_001E4280();
    func_001D4040(sp20, D_00447FC8);
    func_001D4040(sp0, sp10);
    func_001E3FB0(t, sp20, sp0);

    f = arg0->unk34;
    a = (s32)(f / 60.0f);
    b = (s32)f % 60;
    c = (s32)(f * 100.0f) % 100;
    func_003FA310(sp10, D_00447A60, a, b, c);
    t = func_001E4280();
    func_001D4040(sp20, D_00447FE8);
    func_001D4040(sp0, sp10);
    func_001E3FB0(t, sp20, sp0);
}
