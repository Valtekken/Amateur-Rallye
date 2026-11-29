extern void *func_00110430(void);
extern void func_00110238(void *, s32);
extern s32 func_001E4280(void);
extern void func_001D4040(void *, const char *);
extern void func_001D2458(void *, const char *);
extern void func_001E3D10(s32, void *, s32);
extern void func_001E3EC0(s32, void *, s32);
extern void func_001E3FE0(s32, void *, void *);
extern void func_001E3FB0(s32, void *, void *);
extern s32 func_001E3598(s32, void *);
extern s32 func_00196028(void);
extern s32 func_00195B58(s32, s32);
extern s32 func_00194D58(s32, s32);
extern void *func_0017E620(void);
extern void D_002AD390(s32);
extern const char D_004479A0[], D_004479C8[], D_004479E0[], D_00447A00[];
extern s32 func_0010BFA0(void);
extern s32 func_0010BF88(s32, s32);
extern void *func_001189C0(void);

void func_00120850(char *arg0) {
    char sp[0x10];
    char sp10[0x10];
    char sp20[0x10];
    s32 n = *(s32 *)(arg0 + 0x10);
    s32 t17 = n + 0x5D;
    func_00110238(func_00110430(), n + 0x19);
    if (t17 < 0x5E) {
        s32 t = func_001E4280();
        func_001D4040(sp, D_004479A0);
        func_001E3D10(t, sp, 1);
    } else if (func_00195B58(func_00196028(), 6) || func_00195B58(func_00196028(), 3)) {
        s32 t = func_001E4280();
        func_001D4040(sp, D_004479A0);
        func_001E3D10(t, sp, 1);
    } else {
        s32 v = func_00194D58(func_00196028(), t17) == 1;
        s32 t = func_001E4280();
        func_001D4040(sp, D_004479A0);
        func_001E3D10(t, sp, v);
    }
    {
        s32 t = func_001E4280();
        func_001D4040(sp, D_004479C8);
        func_001E3EC0(t, sp, func_0010BF88(func_0010BFA0(), n));
    }
    {
        s32 t = func_001E4280();
        func_001D2458(sp, D_004479E0);
        {
            void *o = func_0017E620();
            void **vt = *(void ***)o;
            char *(*fn)(void *, s32, s32) = (char *(*)(void *, s32, s32))vt[11];
            char *s = fn((char *)o + *(s16 *)((char *)vt + 0x28), 0x35, 0);
            func_001D2458(sp10, s);
        }
        func_001E3FE0(t, sp, sp10);
        D_002AD390(*(s32 *)sp10);
        D_002AD390(*(s32 *)sp);
    }
    {
        s32 t = func_001E4280();
        func_001D2458(sp, D_00447A00);
        {
            void *o = func_0017E620();
            void **vt = *(void ***)o;
            char *(*fn)(void *, s32, s32) = (char *(*)(void *, s32, s32))vt[11];
            char *s = fn((char *)o + *(s16 *)((char *)vt + 0x28), 0x35, 0);
            func_001D2458(sp20, s);
        }
        func_001E3FE0(t, sp, sp20);
        D_002AD390(*(s32 *)sp20);
        D_002AD390(*(s32 *)sp);
    }
}
