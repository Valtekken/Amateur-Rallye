extern void D_002AD390(void *);
extern void *func_0017E620(void);
extern int func_001959D0(int, int);
extern int func_00195B58(int, int);
extern int func_00196028(void);
extern void func_001D2458(void *, const char *);
extern void func_001E3FE0(int, void *, void *);
extern int func_001E4280(void);
extern int func_002971B0(int);
extern int func_00297500(void);

extern char D_00444878[];
extern char D_00448398[];
extern char D_004483B8[];
extern char D_004483E0[];

typedef struct {
    unsigned char pad[0x14];
    int unk14;
} S_func_001249F0_arg0;

void func_00124C88(S_func_001249F0_arg0 *arg0) {
    int sp0[4];
    int sp10[4];
    int sp20[4];
    int sp30[4];
    int sp40[4];
    int sp50[4];
    int sp60[4];
    int sp70[4];
    int state;

    state = func_002971B0(func_00297500());
    if (state == arg0->unk14) {
        return;
    }
    arg0->unk14 = state;

    if (state == 3) {
        if (func_001959D0(func_00196028(), 2) == 0 &&
            func_00195B58(func_00196028(), 6) == 0 &&
            func_00195B58(func_00196028(), 2) == 0) {
            int obj;
            void *vobj;
            void *vtable;
            char *(*fn)(void *, int, int);
            void *spn;

            obj = func_001E4280();
            func_001D2458(sp0, D_00448398);
            spn = sp10;
            vobj = func_0017E620();
            vtable = *(void **)vobj;
            fn = *(char *(**)(void *, int, int))((unsigned char *)vtable + 0x2C);
            func_001D2458(spn, fn((unsigned char *)vobj + *(short *)((unsigned char *)vtable + 0x28), 7, 0x33));
            func_001E3FE0(obj, sp0, spn);
            D_002AD390((void *)sp10[0]);
            D_002AD390((void *)sp0[0]);

            obj = func_001E4280();
            func_001D2458(sp0, D_004483B8);
            spn = sp20;
            vobj = func_0017E620();
            vtable = *(void **)vobj;
            fn = *(char *(**)(void *, int, int))((unsigned char *)vtable + 0x2C);
            func_001D2458(spn, fn((unsigned char *)vobj + *(short *)((unsigned char *)vtable + 0x28), 6, 0x1D));
            func_001E3FE0(obj, sp0, spn);
            D_002AD390((void *)sp20[0]);
            D_002AD390((void *)sp0[0]);

            obj = func_001E4280();
            func_001D2458(sp0, D_004483E0);
            func_001D2458(sp30, D_00444878);
            func_001E3FE0(obj, sp0, sp30);
            D_002AD390((void *)sp30[0]);
            D_002AD390((void *)sp0[0]);
            return;
        }
    } else if (state == 4) {
        if (func_001959D0(func_00196028(), 5) == 0 &&
            func_00195B58(func_00196028(), 6) == 0 &&
            func_00195B58(func_00196028(), 4) == 0) {
            int obj;
            void *vobj;
            void *vtable;
            char *(*fn)(void *, int, int);
            void *spn;

            obj = func_001E4280();
            func_001D2458(sp0, D_00448398);
            spn = sp40;
            vobj = func_0017E620();
            vtable = *(void **)vobj;
            fn = *(char *(**)(void *, int, int))((unsigned char *)vtable + 0x2C);
            func_001D2458(spn, fn((unsigned char *)vobj + *(short *)((unsigned char *)vtable + 0x28), 7, 0x33));
            func_001E3FE0(obj, sp0, spn);
            D_002AD390((void *)sp40[0]);
            D_002AD390((void *)sp0[0]);

            obj = func_001E4280();
            func_001D2458(sp0, D_004483B8);
            func_001D2458(sp50, D_00444878);
            func_001E3FE0(obj, sp0, sp50);
            D_002AD390((void *)sp50[0]);
            D_002AD390((void *)sp0[0]);

            obj = func_001E4280();
            func_001D2458(sp0, D_004483E0);
            spn = sp60;
            vobj = func_0017E620();
            vtable = *(void **)vobj;
            fn = *(char *(**)(void *, int, int))((unsigned char *)vtable + 0x2C);
            func_001D2458(spn, fn((unsigned char *)vobj + *(short *)((unsigned char *)vtable + 0x28), 6, 0x1F));
            func_001E3FE0(obj, sp0, spn);
            D_002AD390((void *)sp60[0]);
            D_002AD390((void *)sp0[0]);
            return;
        }
    }

    {
        int obj2;
        char *empty;

        obj2 = func_001E4280();
        empty = D_00444878;
        func_001D2458(sp0, D_00448398);
        func_001D2458(sp70, empty);
        func_001E3FE0(obj2, sp0, sp70);
        D_002AD390((void *)sp70[0]);
        D_002AD390((void *)sp0[0]);

        obj2 = func_001E4280();
        func_001D2458(sp0, D_004483B8);
        func_001D2458(sp10, empty);
        func_001E3FE0(obj2, sp0, sp10);
        D_002AD390((void *)sp10[0]);
        D_002AD390((void *)sp0[0]);

        obj2 = func_001E4280();
        func_001D2458(sp0, D_004483E0);
        func_001D2458(sp10, empty);
        func_001E3FE0(obj2, sp0, sp10);
        D_002AD390((void *)sp10[0]);
        D_002AD390((void *)sp0[0]);
    }
}
