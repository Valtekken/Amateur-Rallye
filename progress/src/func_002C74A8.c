extern void func_002C7410(void *);
extern s32 func_003CA110(void *, ...);
extern s32 func_003F9698(char *, ...);
extern char D_00481E10[];
extern char D_00481E40[];
extern s32 D_0049AC00[];
extern s32 D_0049AE00[];

s32 func_002C74A8(void *arg0, s16 arg1, s16 arg2) {
    s32 *temp;
    s32 *base;
    s32 var20;
    s32 off;

    func_003F9698(D_00481E10, arg1, arg2);
    var20 = 0;
    func_002C7410(arg0);
    base = D_0049AE00;
    off = (arg2 + arg1) << 2;
    *(s16 *)((char *)arg0 + 0x14) = arg1;
    temp = (s32 *)((s32)base + off);
    *(s16 *)((char *)arg0 + 0x16) = arg2;
    if (*temp == 0) {
        if (func_003CA110(arg1, arg2, (void *)(((arg1 << 8) + (s32)&D_0049AC00) + (arg2 << 8))) == 0) {
            func_003F9698(D_00481E40, arg1, arg2);
        } else {
            *temp = 1;
            *(s32 *)((char *)arg0 + 0xC) = 1;
            var20 = 1;
        }
    }
    return var20;
}
