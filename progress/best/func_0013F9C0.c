extern int func_001E4280(void);
extern void func_001D4040(void *, const char *);
extern float func_001E3610(int, void *);
extern int func_002AD350(float);
extern void func_003FA310(void *, const char *, int);
extern void func_001D2458(void *, const char *);
extern void func_001E3FE0(int, void *, void *);
extern void D_002AD390(void *);
extern void func_001E3EC0(int, void *, int);
extern void *func_00297500(void);
extern int func_002971B0(void *);
extern void *func_0017E620(void);

extern char D_00444878[];
extern char D_00445A38[];
extern char D_00445A68[];
extern char D_00445A98[];
extern char D_00445AC8[];
extern char D_0044AB38[];
extern char D_0044B4D0[];
extern char D_0044B4F0[];
extern char D_0044B850[];
extern char D_0044B880[];
extern char D_0044B888[];
extern char D_0044B8B8[];
extern char D_0044B8E8[];
extern char D_0044B918[];
extern char D_0044B940[];

static char *get_text(int id, int sub) {
    void *ob = func_0017E620();
    int *vt = *(int **)ob;
    return ((char *(*)(void *, int, int))((char *)vt + 0x2C))((char *)ob + *(short *)((char *)vt + 0x28), id, sub);
}

void func_0013F9C0(void) {
    char sp0[0x10];
    char sp20[0x10];
    char sp30[0x10];
    char sp40[0x10];
    char sp50[0x10];
    char sp60[0x10];
    char sp70[0x10];
    char sp80[0x10];
    char sp90[0x10];
    int h;
    float f;
    int v;
    char *s;

    h = func_001E4280();
    func_001D4040(sp20, D_00445A38);
    f = func_001E3610(h, sp20);
    func_003FA310(sp0, D_0044AB38, func_002AD350(f));
    h = func_001E4280();
    func_001D2458(sp20, D_0044B850);
    func_001D2458(sp30, sp0);
    func_001E3FE0(h, sp20, sp30);
    D_002AD390(*(void **)sp30);
    D_002AD390(*(void **)sp20);

    h = func_001E4280();
    func_001D4040(sp20, D_00445A68);
    f = func_001E3610(h, sp20);
    func_003FA310(sp0, D_0044B880, func_002AD350((f - 1.0f) * 100.0f));
    h = func_001E4280();
    func_001D2458(sp20, D_0044B888);
    func_001D2458(sp40, sp0);
    func_001E3FE0(h, sp20, sp40);
    D_002AD390(*(void **)sp40);
    D_002AD390(*(void **)sp20);

    h = func_001E4280();
    func_001D4040(sp20, D_00445A98);
    f = func_001E3610(h, sp20);
    func_003FA310(sp0, D_0044B880, func_002AD350((f - 1.0f) * 100.0f));
    h = func_001E4280();
    func_001D2458(sp20, D_0044B8B8);
    func_001D2458(sp50, sp0);
    func_001E3FE0(h, sp20, sp50);
    D_002AD390(*(void **)sp50);
    D_002AD390(*(void **)sp20);

    h = func_001E4280();
    func_001D4040(sp20, D_00445AC8);
    f = func_001E3610(h, sp20);
    func_003FA310(sp0, D_0044B880, func_002AD350((f - 1.0f) * 100.0f));
    h = func_001E4280();
    func_001D2458(sp20, D_0044B8E8);
    func_001D2458(sp60, sp0);
    func_001E3FE0(h, sp20, sp60);
    D_002AD390(*(void **)sp60);
    D_002AD390(*(void **)sp20);

    h = func_001E4280();
    func_001D4040(sp20, D_0044B4D0);
    func_001E3EC0(h, sp20, 1);
    h = func_001E4280();
    func_001D4040(sp20, D_0044B4F0);
    func_001E3EC0(h, sp20, 0);

    v = func_002971B0(func_00297500());
    if (v == 2) {
        h = func_001E4280(); func_001D2458(sp20, D_0044B918); s = get_text(7, 0x2D); func_001D2458(sp70, s); func_001E3FE0(h, sp20, sp70); D_002AD390(*(void **)sp70); D_002AD390(*(void **)sp20);
        h = func_001E4280(); func_001D2458(sp20, D_0044B940); s = get_text(7, 0x2E); func_001D2458(sp80, s); func_001E3FE0(h, sp20, sp80); D_002AD390(*(void **)sp80); D_002AD390(*(void **)sp20);
    } else if (v < 6) {
        h = func_001E4280(); func_001D2458(sp20, D_0044B918); s = get_text(7, 0x2F); func_001D2458(sp90, s); func_001E3FE0(h, sp20, sp90); D_002AD390(*(void **)sp90); D_002AD390(*(void **)sp20);
        h = func_001E4280(); func_001D2458(sp20, D_0044B940); s = get_text(7, 0x30); func_001D2458(sp30, s); func_001E3FE0(h, sp20, sp30); D_002AD390(*(void **)sp30); D_002AD390(*(void **)sp20);
    } else {
        h = func_001E4280(); func_001D2458(sp20, D_0044B918); func_001D2458(sp30, D_00444878); func_001E3FE0(h, sp20, sp30); D_002AD390(*(void **)sp30); D_002AD390(*(void **)sp20);
        h = func_001E4280(); func_001D2458(sp20, D_0044B940); func_001D2458(sp30, D_00444878); func_001E3FE0(h, sp20, sp30); D_002AD390(*(void **)sp30); D_002AD390(*(void **)sp20);
    }
}
