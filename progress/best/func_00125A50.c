typedef struct { char pad[0xC]; int unkC; int unk10; int unk14; } Obj;

extern void *D_002AD408(int);
extern int func_0011DA70(void *, int);
extern void *func_00297500(void);
extern int func_002971B0(void *);
extern void func_00297398(void *, int);
extern int func_001E4280(void);
extern void func_001D4040(int *, const char *);
extern void func_001D2458(int *, char *);
extern void func_001E3D10(int, int *, int);
extern void func_001E33C8(int, int *, int);
extern int func_001E3650(int, int *);
extern void func_001E3EC0(int, int *, int);
extern int func_001E3598(int, int *);
extern void *func_002003C0(void);
extern float func_001E3610(int, int *);
extern void func_001E3FE0(int, int *, int *);
extern void D_002AD390(int);
extern void *func_0017E620(void);

extern char D_00444B00[];
extern char D_00448660[];
extern char D_00448678[];
extern char D_00448688[];
extern char D_00444AD0[];
extern char D_00444880[];
extern char D_004473E0[];

static inline char *vmsg(s32 a1, s32 a2)
{
    void **obj = (void **)func_0017E620();
    void *vt = *obj;
    char *(*fn)(void *, s32, s32) = *(char *(**)(void *, s32, s32))((char *)vt + 0x2C);
    return fn((char *)obj + *(s16 *)((char *)vt + 0x28), a1, a2);
}

void func_00125A50(Obj *o)
{
    int sp[4];
    int sp10[4];
    int g;
    int v;
    void *p;

    o->unkC = func_0011DA70(D_002AD408(16), 1);
    if (func_002971B0(func_00297500()) == -1) {
        func_00297398(func_00297500(), 6);
    }

    g = func_001E4280();
    func_001D4040(sp, D_00444B00);
    func_001E3D10(g, sp, 0);

    g = func_001E4280();
    func_001D4040(sp, D_00444B00);
    func_001E33C8(g, sp, 0);

    g = func_001E4280();
    func_001D4040(sp, D_00448660);
    v = func_001E3650(g, sp);
    o->unk14 = v;
    if (v == 0) {
        o->unk14 = 0x384;
    }
    o->unk10 = o->unk14;

    g = func_001E4280();
    func_001D4040(sp, D_00448678);
    v = func_001E3650(g, sp);

    g = func_001E4280();
    func_001D4040(sp, D_00448688);
    func_001E3EC0(g, sp, v + 1);

    g = func_001E4280();
    func_001D4040(sp, D_00444AD0);
    if (func_001E3598(g, sp) != 0) {
        g = func_001E4280();
        func_001D4040(sp, D_00444AD0);
        func_001E3D10(g, sp, 0);

        p = func_002003C0();
        g = func_001E4280();
        func_001D4040(sp, D_00444880);
        *(float *)((char *)p + 0x24) = func_001E3610(g, sp);

        p = func_002003C0();
        *(float *)((char *)p + 0x0) = 0.8f;
        *(int *)((char *)p + 0x18) = 0;
    }

    g = func_001E4280();
    func_001D2458(sp, D_004473E0);
    func_001D2458(sp10, vmsg(1, 0));
    func_001E3FE0(g, sp, sp10);
    D_002AD390(sp10[0]);
    D_002AD390(sp[0]);
}
