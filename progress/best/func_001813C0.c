extern void func_001D4040(char *dst, const char *src);
extern f32 func_001816E0(void *, f32, f32);
extern void func_001E3E90(s32, char *, f32);
extern int func_003FA310(char *, const char *, ...);
extern s32 func_00193B60(void);
extern s32 func_001918C0(s32);

extern const char D_0046F7B0[];
extern const char D_0046FA90[];
extern const char D_0046FAB8[];
extern const char D_0046FAE0[];

struct S {
    char pad[0xC];
    f32 unkC;
};

void func_001813C0(struct S *arg0) {
    char sp[0x80];
    s32 handle;
    s32 v;
    s32 i;
    s32 count;

    handle = func_001E4280();
    func_001D4040(sp, D_0046FA90);
    v = func_001E3650(handle, (s32)sp);

    switch (v) {
    case 1:
        handle = func_001E4280();
        func_001D4040(sp, D_0046F7B0);
        func_001E3E90(handle, sp, func_001816E0(arg0, arg0->unkC, 2.5f));
        break;
    case 2:
        handle = func_001E4280();
        func_001D4040(sp, D_0046F7B0);
        func_001E3E90(handle, sp, func_001816E0(arg0, arg0->unkC * 0.95f, 2.5f));
        break;
    default:
        handle = func_001E4280();
        func_001D4040(sp, D_0046F7B0);
        func_001E3E90(handle, sp, arg0->unkC * 1.1f);
        break;
    }

    i = 0;
    handle = func_001E4280();
    func_001D4040(sp, D_0046FAB8);
    func_001E3E90(handle, sp, 0.0f);

    count = func_001918C0(func_00193B60());
    if (count > 0) {
        do {
            func_003FA310(sp + 0x10, D_0046FAE0, i);
            i++;
            handle = func_001E4280();
            func_001D4040(sp, sp + 0x10);
            func_001E3E90(handle, sp, 0.0f);
        } while (i < count);
    }
}
