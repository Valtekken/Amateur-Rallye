extern void *func_002003C0(void);
extern int func_001E4280(void);
extern void func_001D4040(void *, const char *);
extern float func_001E3610(int, void *);
extern char D_00444880[];

void func_0015B018(void) {
    char buf[16];
    func_002003C0();
    void *p = func_002003C0();
    *(int *)((u8 *)p + 0x18) = 0;
    func_001D4040(buf, D_00444880);
    *(float *)((u8 *)p + 0x24) = func_001E3610(func_001E4280(), buf);
}
