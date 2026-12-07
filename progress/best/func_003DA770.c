extern void func_003D6EB0(void *a, s32 b);
extern void func_003DE2F0(void *a);
extern void func_003D6EE8(void *a, s32 b);
extern void func_002AE2F0(void);
extern void func_002AE718(void);
extern u8 D_00489000[];

void *func_003DA770(void *a) {
    func_003D6EB0(a, 0);
    *(void **)((u8 *)a + 0x50) = D_00489000;
    func_003DE2F0(a);
    while (1) {
        func_002AE2F0();
        func_003D6EE8(a, 0);
    }
    func_002AE718();
    return a;
}
