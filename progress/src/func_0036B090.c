void func_0036AF00(void *);
void *D_002AD408(int);

void func_0036B090(void *arg0) {
    volatile char pad[0x10];
    s32 *p;

    (void)pad;
    func_0036AF00(arg0);
    p = (s32 *)D_002AD408(0xC);
    *(s32 **)((char *)arg0 + 0x30) = p;
    p[1] = 0;
    p[2] = 0;
    p[0] = 0;
}
