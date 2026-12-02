extern void D_002AD390(void *);
extern void func_00127A60(void *);
extern void *func_0017E620(void);
extern volatile unsigned char func_001D2458(void *, const char *);
extern void func_001E3FE0(s32, void *, void *);
extern s32 func_001E4280(void);
extern char D_004486D8[];

void func_00128960(void *arg0) {
    s32 sp0[4], sp10[4], temp;
    void *sp10p;
    void *obj;
    s32 *vptr;
    char *str;
    func_00127A60(arg0);
    *(s32 *)((u8 *)arg0 + 0x4C) = *(s32 *)((u8 *)arg0 + 0x38) = 0;
    temp = func_001E4280();
    func_001D2458(sp0, D_004486D8);
    sp10p = sp10;
    obj = func_0017E620();
    vptr = *(s32 **)obj;
    str = (*(char *(**)(void *, s32, s32))((u8 *)vptr + 0x2C))((u8 *)obj + *(s16 *)((u8 *)vptr + 0x28), 0x2D2, 4);
    func_001D2458(sp10p, str);
    func_001E3FE0(temp, sp0, sp10p);
    D_002AD390((void *)sp10[0]);
    D_002AD390((void *)sp0[0]);
}
