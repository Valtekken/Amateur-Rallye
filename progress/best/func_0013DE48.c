extern void func_001D4040(void *, const char *);
extern float func_001E3610(void *, void *);
extern int func_002AD350(float);
extern void func_003FA310(void *, const char *, ...);
extern void *func_0017E620(void);
extern void func_001D2458(void *, const void *);
extern void func_001E3FE0(void *, void *, void *);
extern void D_002AD390(void *);
extern void func_001E3EC0(void *, void *, int);
extern int func_00297500(void);
extern int func_002971B0(int);

extern char D_00444878[];
extern char D_00445808[];
extern char D_00445848[];
extern char D_00445880[];
extern char D_004458C0[];
extern char D_0044B3D0[];
extern char D_0044B3D8[];
extern char D_0044B418[];
extern char D_0044B450[];
extern char D_0044B490[];
extern char D_0044B498[];
extern char D_0044B4D0[];
extern char D_0044B4F0[];
extern char D_0044B518[];
extern char D_0044B540[];

typedef void *(*VFunc)(void *, int, int);

void func_0013DE48(void) {
    char sp0[0x20];
    char sp20[0x10];
    char sp30[0x10];
    char sp40[0x10];
    char sp50[0x10];
    char sp60[0x10];
    char sp70[0x10];
    char sp80[0x10];
    char sp90[0x10];
    char spA0[0x10];
    void *h;
    void *obj;
    int *vt;
    int v;
    void *s;

    h = (void *)func_001E4280();
    func_001D4040(sp20, D_00445808);
    v = func_002AD350(func_001E3610(h, sp20));
    obj = func_0017E620();
    vt = *(int **)obj;
    s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)obj + *(short *)((char *)vt + 0x28), 7, 0x13);
    func_003FA310(sp0, D_0044B3D0, v, s);
    h = (void *)func_001E4280();
    func_001D2458(sp20, D_0044B3D8);
    func_001D2458(sp30, sp0);
    func_001E3FE0(h, sp20, sp30);
    D_002AD390(*(void **)sp30);
    D_002AD390(*(void **)sp20);

    h = (void *)func_001E4280();
    func_001D4040(sp20, D_00445848);
    v = func_002AD350(func_001E3610(h, sp20));
    obj = func_0017E620();
    vt = *(int **)obj;
    s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)obj + *(short *)((char *)vt + 0x28), 7, 0x13);
    func_003FA310(sp0, D_0044B3D0, v, s);
    h = (void *)func_001E4280();
    func_001D2458(sp20, D_0044B418);
    func_001D2458(sp40, sp0);
    func_001E3FE0(h, sp20, sp40);
    D_002AD390(*(void **)sp40);
    D_002AD390(*(void **)sp20);

    h = (void *)func_001E4280();
    func_001D4040(sp20, D_00445880);
    v = func_002AD350(func_001E3610(h, sp20));
    obj = func_0017E620();
    vt = *(int **)obj;
    s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)obj + *(short *)((char *)vt + 0x28), 7, 0x13);
    func_003FA310(sp0, D_0044B3D0, v, s);
    h = (void *)func_001E4280();
    func_001D2458(sp20, D_0044B450);
    func_001D2458(sp50, sp0);
    func_001E3FE0(h, sp20, sp50);
    D_002AD390(*(void **)sp50);
    D_002AD390(*(void **)sp20);

    h = (void *)func_001E4280();
    func_001D4040(sp20, D_004458C0);
    v = func_002AD350(func_001E3610(h, sp20) * 1000.0f);
    obj = func_0017E620();
    vt = *(int **)obj;
    s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)obj + *(short *)((char *)vt + 0x28), 7, 0x14);
    func_003FA310(sp0, D_0044B490, v, s);
    h = (void *)func_001E4280();
    func_001D2458(sp20, D_0044B498);
    func_001D2458(sp60, sp0);
    func_001E3FE0(h, sp20, sp60);
    D_002AD390(*(void **)sp60);
    D_002AD390(*(void **)sp20);

    h = (void *)func_001E4280();
    func_001D4040(sp20, D_0044B4D0);
    func_001E3EC0(h, sp20, 1);
    h = (void *)func_001E4280();
    func_001D4040(sp20, D_0044B4F0);
    func_001E3EC0(h, sp20, 1);

    v = func_002971B0(func_00297500());
    if (v == 3) {
        h = (void *)func_001E4280();
        func_001D2458(sp20, D_0044B518);
        obj = func_0017E620();
        vt = *(int **)obj;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)obj + *(short *)((char *)vt + 0x28), 7, 0x27);
        func_001D2458(sp90, s);
        func_001E3FE0(h, sp20, sp90);
        D_002AD390(*(void **)sp90);
        D_002AD390(*(void **)sp20);

        h = (void *)func_001E4280();
        func_001D2458(sp20, D_0044B540);
        obj = func_0017E620();
        vt = *(int **)obj;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)obj + *(short *)((char *)vt + 0x28), 7, 0x28);
        func_001D2458(sp30, s);
        func_001E3FE0(h, sp20, sp30);
        D_002AD390(*(void **)sp30);
        D_002AD390(*(void **)sp20);
    } else if (v == 4) {
        h = (void *)func_001E4280();
        func_001D2458(sp20, D_0044B518);
        obj = func_0017E620();
        vt = *(int **)obj;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)obj + *(short *)((char *)vt + 0x28), 7, 0x29);
        func_001D2458(sp30, s);
        func_001E3FE0(h, sp20, sp30);
        D_002AD390(*(void **)sp30);
        D_002AD390(*(void **)sp20);

        h = (void *)func_001E4280();
        func_001D2458(sp20, D_0044B540);
        obj = func_0017E620();
        vt = *(int **)obj;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)obj + *(short *)((char *)vt + 0x28), 7, 0x2A);
        func_001D2458(sp30, s);
        func_001E3FE0(h, sp20, sp30);
        D_002AD390(*(void **)sp30);
        D_002AD390(*(void **)sp20);
    } else if (v == 5) {
        h = (void *)func_001E4280();
        func_001D2458(sp20, D_0044B518);
        obj = func_0017E620();
        vt = *(int **)obj;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)obj + *(short *)((char *)vt + 0x28), 7, 0x2B);
        func_001D2458(sp30, s);
        func_001E3FE0(h, sp20, sp30);
        D_002AD390(*(void **)sp30);
        D_002AD390(*(void **)sp20);

        h = (void *)func_001E4280();
        func_001D2458(sp20, D_0044B540);
        obj = func_0017E620();
        vt = *(int **)obj;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)obj + *(short *)((char *)vt + 0x28), 7, 0x2C);
        func_001D2458(sp30, s);
        func_001E3FE0(h, sp20, sp30);
        D_002AD390(*(void **)sp30);
        D_002AD390(*(void **)sp20);
    } else if (v == 2) {
        h = (void *)func_001E4280();
        func_001D2458(sp20, D_0044B518);
        obj = func_0017E620();
        vt = *(int **)obj;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)obj + *(short *)((char *)vt + 0x28), 7, 0x25);
        func_001D2458(sp70, s);
        func_001E3FE0(h, sp20, sp70);
        D_002AD390(*(void **)sp70);
        D_002AD390(*(void **)sp20);

        h = (void *)func_001E4280();
        func_001D2458(sp20, D_0044B540);
        obj = func_0017E620();
        vt = *(int **)obj;
        s = ((VFunc)*(int *)((char *)vt + 0x2C))((char *)obj + *(short *)((char *)vt + 0x28), 7, 0x26);
        func_001D2458(sp80, s);
        func_001E3FE0(h, sp20, sp80);
        D_002AD390(*(void **)sp80);
        D_002AD390(*(void **)sp20);
    } else {
        h = (void *)func_001E4280();
        func_001D2458(sp20, D_0044B518);
        func_001D2458(sp30, D_00444878);
        func_001E3FE0(h, sp20, sp30);
        D_002AD390(*(void **)sp30);
        D_002AD390(*(void **)sp20);

        h = (void *)func_001E4280();
        func_001D2458(sp20, D_0044B540);
        func_001D2458(sp30, D_00444878);
        func_001E3FE0(h, sp20, sp30);
        D_002AD390(*(void **)sp30);
        D_002AD390(*(void **)sp20);
    }
}
