extern s32 func_001D2458(void *, s32);
extern void func_001E3FE0(s32, void *, void *);
extern void D_002AD390(s32);
extern void func_001D4040(void *, s32);
extern void func_001E33C8(s32, void *, s32);

void func_00191BB8(void *arg0, void *arg1) {
    char sp[16];
    s32 temp;
    void *p18;

    p18 = (char *)arg0 + 0x18;
    temp = func_001E4280();
    func_001D2458(sp, *(s32 *)arg1);
    func_001E3FE0(temp, p18, sp);
    D_002AD390(*(s32 *)sp);
    temp = func_001E4280();
    func_001D4040(sp, *(s32 *)((char *)arg0 + 0x18));
    func_001E33C8(temp, sp, 0);
}
