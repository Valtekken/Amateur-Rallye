typedef struct {
    char pad[0xC];
    s32 unkC;
    s32 unk10;
} GameObj;

typedef struct {
    char pad[0x34];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
} Node;

extern void *func_00194C40(void);
extern void func_00193E28(void *, s32);
extern void func_00200270(void *);
extern s32 func_002003C0(void);
extern void func_003ED178(void);
extern void func_003F9698(void *, ...);
extern s32 func_002A2458(void);
extern void func_001D4040(void *, s32);
extern void func_002A1D30(void *, void *, s32, s32);
extern void *D_002AD408(s32);
extern void *func_0021E290(void *);
extern void *func_001A74B0(void *, s32, s32);
extern void func_0021E620(void *, s32, void *);
extern s32 func_001D5F70(void);
extern f32 func_001D5DF0(s32 *);
extern void func_001E3D10(s32, void *, s32);
extern void func_001E3EC0(s32, void *, s32);

extern char D_0040E7E0[], D_0040E7E8[], D_0040E6D8[], D_0040E7F0[], D_0040E7F8[], D_0040E6A0[], D_0044E920[], D_0046F820[], D_004728C0[];
extern s32 D_0040E878;

void func_001A7178(GameObj *arg0) {
    s32 x, y, v;
    Node *o2;
    void *o1;
    void *r;
    s32 tmp[4];

    if (arg0->unk10 != 0) {
        return;
    }
    if (arg0->unkC > 0 && --arg0->unkC == 0) {
        if (func_001E3650(func_001E4280(), (s32)D_0040E7E0) == 3) {
            func_00193E28(func_00194C40(), 0x34);
        } else {
            func_00193E28(func_00194C40(), 1);
            func_001E3D10(func_001E4280(), D_0040E7E8, 1);
        }
        func_00200270((void *)func_002003C0());
        func_003ED178();
        func_003F9698(D_0046F820, D_004728C0, 0x38);
        func_001E3D10(func_001E4280(), D_0040E6D8, 0);
        r = (void *)func_002A2458();
        func_001D4040(tmp, (s32)D_0044E920);
        func_002A1D30(r, tmp, 1, 1);
        arg0->unk10 = 1;
    }
    if (arg0->unkC == 0x18) {
        for (y = 0; y < 0x280; y += 0x20) {
            for (x = 0; x < 0x1E0; x += 0x20) {
                o1 = func_0021E290(D_002AD408(0x7C));
                o2 = (Node *)func_001A74B0(D_002AD408(0x44), y, x);
                o2->unk38 = 2;
                o2->unk34 = 2;
                o2->unk40 = 0x1E;
                o2->unk3C = D_0040E878;
                func_0021E620(o1, 0, o2);
            }
        }
    }
    if (arg0->unkC % 0x12C == 0 && arg0->unkC >= 0x18) {
        func_001E3D10(func_001E4280(), D_0040E7F0, 1);
        func_001E3D10(func_001E4280(), D_0040E7F8, 1);
        v = (s32)(func_001D5DF0((s32 *)func_001D5F70()) * 96.0f + 32.0f);
        func_001E3EC0(func_001E4280(), D_0040E6A0, v);
    }
}
