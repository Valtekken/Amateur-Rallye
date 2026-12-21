extern char D_00444F18[];
extern char D_004457E0[];
extern char D_004458F8[];
extern char D_00445A10[];
extern char D_00445AF8[];
extern char D_00446670[];
extern char D_00447708[];
extern char D_00447728[];
extern char D_00447748[];
extern char D_004477F0[];
extern char D_00447E10[];

extern s32 func_001033F8(s32, s32);
extern s32 func_00104748(s32, s32);
extern s32 func_00105A98(s32, s32);
extern s32 func_00106D98(s32, s32);
extern s32 func_0010AFD8(s32);
extern s32 func_0010B1C8(void);
extern void func_0011DFB8(s32);
extern s32 func_0011E528(s32);
extern void func_0011E650(s32, s32, s32);
extern void func_0011E278(s32, s32);
extern s32 func_0011E2B8(s32, s32);
extern s32 func_00133170(s32);
extern s32 func_00133528(s32);
extern s32 func_00192998(s32, s32, s32);
extern s32 func_00193B60(void);
extern s32 func_00193EF0(s32, s32);
extern s32 func_001942E8(s32, s32);
extern s32 func_00194738(s32);
extern s32 func_00194C40(void);
extern void func_001D4040(char *, char *);
extern void func_001E3D10(s32, char *, s32);
extern void func_001E3EC0(s32, char *, s32);
extern s32 func_001E4280(void);
extern s32 func_002971B0(s32);
extern s32 func_00297500(void);

typedef struct Obj { char pad0[0xC]; s32 unkC; } Obj;

void func_001322A0(Obj *arg0) {
    char sp[16];
    s32 tmp;
    s32 v;

    func_0011DFB8(arg0->unkC);
    if (func_0011E528(arg0->unkC) != 0) return;

    func_00133528((s32)arg0);
    tmp = func_002971B0(func_00297500());
    if (tmp == 1) func_0011E650(arg0->unkC, 6, 0);
    else func_0011E650(arg0->unkC, 3, 0);

    v = func_0011E2B8(arg0->unkC, 1);
    switch (v) {
    case -3:
        func_00193EF0(func_00194C40(), 0);
        func_00194738(func_00194C40());
        func_0011E278(arg0->unkC, 2);
        break;
    default:
        break;
    }
}
