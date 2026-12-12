extern s32 D_00439528;
extern void *D_00439538;
extern void *D_00439578;
extern void *D_004395C0;
extern void *D_00439600;
extern s32 D_0043A6E0;
extern s32 D_0043A738;
extern s32 D_0043A790;
extern s32 D_0043A7E8;
extern s32 D_0043A848;
extern s32 D_0043A8A8;

s32 func_003D6AB8(s32 arg0) {
    s32 old;

    if (arg0 == D_00439528) return arg0;
    if (arg0 != 0) {
        void *var3 = &D_0043A7E8;
        void *var4 = &D_0043A848;
        void *var2 = &D_0043A8A8;
        D_004395C0 = var3;
        D_00439538 = var4;
        D_00439578 = var2;
        D_00439600 = var2;
    } else {
        void *var3 = &D_0043A6E0;
        void *var4 = &D_0043A738;
        void *var2 = &D_0043A790;
        D_004395C0 = var3;
        D_00439538 = var4;
        D_00439578 = var2;
        D_00439600 = var2;
    }
    old = D_00439528;
    D_00439528 = arg0;
    return old;
}
