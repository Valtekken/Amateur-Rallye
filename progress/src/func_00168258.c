extern s32 D_002AD408(s32);
extern s32 func_00169408(s32);
extern s32 func_0018DED0(s32);
extern s32 func_001E3820(s32, void *, s32 *);
extern s32 func_003F9698(void *);
extern s32 D_0040E698[];
extern s32 D_0040E8C4;
extern s32 D_0040E8C8;
extern char D_0044F760[];
extern char D_0044F7A0[];
extern s32 D_0048DD8C;
extern s32 D_0048DD90;

void func_00168258(void *arg0) {
    s32 t;
    char *a = (char *)arg0;
    t = func_001E3820(func_001E4280(), a + 0x70, D_0040E698);
    *(s32 *)(a + 0x3C) = t;
    if (t == 0) {
        func_003F9698(D_0044F760);
        if (D_0040E8C4 == 0) {
            D_0048DD8C = func_0018DED0(D_002AD408(0x10));
            D_0040E8C4 = 1;
        }
        *(s32 *)(a + 0x3C) = D_0048DD8C;
    }
    t = func_001E3820(func_001E4280(), a + 0x8C, (s32 *)(a + 0x44));
    *(s32 *)(a + 0x40) = t;
    if (t == 0) {
        func_003F9698(D_0044F7A0);
        if (D_0040E8C8 == 0) {
            D_0048DD90 = func_00169408(D_002AD408(0x68));
            D_0040E8C8 = 1;
        }
        *(s32 *)(a + 0x40) = D_0048DD90;
    }
}
