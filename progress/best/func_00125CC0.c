extern s32 func_0011DFB8(s32);
extern void func_0011E278(s32, s32);
extern s32 func_0011E2B8(s32, s32);
extern s32 func_0011E528(s32);
extern void func_0011E650(s32, s32, s32);
extern void func_0011E808(s32, s32);
extern void func_0011E880(s32, s32);
extern void func_00191EB8(s32, s32);
extern void func_001935F8(s32, s32, s32);
extern void func_00193668(s32, s32, s32);
extern s32 func_00193B60(void);
extern void func_001946A8(s32, s32);
extern s32 func_00194738(s32);
extern s32 func_00194C40(void);
extern void func_001D4040(void *, void *);
extern s32 func_001D5EB0(s32, s32, s32);
extern s32 func_001D5F70(void);
extern void func_001E33C8(s32, void *, s32);
extern void func_001E3D10(s32, void *, s32);
extern void func_001E3EC0(s32, void *, s32);
extern s32 func_001E4280(void);
extern s32 func_001E3650(s32, s32);
extern void *func_0021E9C0(s32, void *);
extern s32 func_0021F4B0(void);
extern s32 D_0040E800, D_0040E808;
extern char D_004448F8[], D_00444B00[], D_00447708[];

typedef struct { s32 pad[3]; s32 unkC, unk10, unk14, unk18; } Obj;
typedef struct { s32 pad[3]; void *unkC; } Ret;
typedef struct { s32 pad[5]; s32 unk14; } Inner;

void func_00125CC0(Obj *arg0) {
    char buf[16];
    s32 t19, t16, t2, t2_2, t17, t17_2;
    u32 var3;
    void *p;
    Ret *r;
    func_0011E650(arg0->unkC, 1, 0);
    if (func_0011E528(arg0->unkC) != 0) return;
    func_0011E808(arg0->unkC, 1);
    func_0011E880(arg0->unkC, 1);
    t19 = func_0011E2B8(arg0->unkC, 1);
    t16 = func_001E4280();
    func_001D4040(buf, D_004448F8);
    t2 = func_001E3650(t16, (s32)buf);
    if (t2 != arg0->unk18) arg0->unk10 = arg0->unk14;
    arg0->unk18 = t2;
    t2_2 = arg0->unk10 - 1;
    arg0->unk10 = t2_2;
    if (t2_2 < 0) {
        t17 = func_001E4280();
        func_001D4040(buf, D_00444B00);
        func_001E3D10(t17, buf, 1);
        t17_2 = func_001E4280();
        func_001D4040(buf, D_00444B00);
        func_001E33C8(t17_2, buf, 0);
        t16 = func_001E4280();
        func_001D4040(buf, D_00447708);
        func_001E3EC0(t16, buf, func_001D5EB0(func_001D5F70(), 0, 0x16));
        func_0011E278(arg0->unkC, 0xA);
    }
    t16 = func_001E4280();
    var3 = t19 - 1;
    t16 = (func_001E3650(t16, (s32)&D_0040E800) < 2) ? 0 : 1;
    p = func_0021E9C0(func_0021F4B0(), &D_0040E808);
    if (p != 0) {
        r = (Ret *)p;
        if (r->unkC != 0) ((Inner *)r->unkC)->unk14 = t16;
    }
    if (var3 < 7) {
        switch (var3) {
        case 0:
            if (func_00194738(func_00194C40()) != 0) func_0011E278(arg0->unkC, 0x20);
            else func_0011E278(arg0->unkC, 2);
            break;
        case 1:
            func_001946A8(func_00194C40(), 1);
            func_00191EB8(func_00193B60(), 2);
            func_00193668(func_00193B60(), 0, 1);
            func_00193668(func_00193B60(), 1, 1);
            func_001935F8(func_00193B60(), 0, 0);
            func_001935F8(func_00193B60(), 1, 1);
            if (func_00194738(func_00194C40()) != 0) func_0011E278(arg0->unkC, 0x20);
            else func_0011E278(arg0->unkC, 2);
            break;
        case 2: func_0011E278(arg0->unkC, 0xC); break;
        case 3: func_0011E278(arg0->unkC, 8); break;
        case 4: func_0011E278(arg0->unkC, 0x18); break;
        case 5: func_0011E278(arg0->unkC, 0x32); break;
        case 6: func_0011E278(arg0->unkC, 0x36); break;
        }
    }
    func_0011DFB8(arg0->unkC);
}
