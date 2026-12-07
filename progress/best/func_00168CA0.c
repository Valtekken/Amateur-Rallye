extern void D_002AD390(void *);
extern void func_001D29D0(char *, const char *, s32, s32);
extern void func_001D4040(void *, const char *);
extern char D_0044F7E0[];
extern char D_0044F7F8[];

void func_00168CA0(void *arg0, s32 arg1, s32 arg2) {
    s32 k0[4];
    s32 k1[4];
    s32 n;
    k0[0] = 0;
    k1[0] = 0;
    n = arg2;
    D_002AD390(NULL);
    n = n + 1;
    D_002AD390((void *)k1[0]);
    k0[0] = 0;
    k1[0] = 0;
    func_001D29D0((char *)k0, D_0044F7E0, n, 3);
    func_001D29D0((char *)k0, D_0044F7F8, n, 3);
    func_001D4040((char *)arg0 + 0x50, (const char *)k0[0]);
    func_001D4040((char *)arg0 + 0x54, (const char *)k1[0]);
    D_002AD390((void *)k1[0]);
    D_002AD390((void *)k0[0]);
}
