extern s32 func_001FDE60(void);
extern void *func_001FDBA8(s32, void *);
extern void func_003F9698(void *);
extern void func_0021E4F0(s32);
extern const char D_0046F948[];
extern s32 D_0040E818[];
void func_0017FE78(char *arg0, s32 arg1) {
    void *p = func_001FDBA8(func_001FDE60(), D_0040E818);
    *(void **)(arg0 + 0x18) = p;
    if (p == 0) {
        func_003F9698((void *)&D_0046F948);
        func_0021E4F0(arg1);
    }
}
