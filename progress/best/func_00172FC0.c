extern void func_003FA310(void *, void *, s32);
extern s32 func_003FA9B8(void *);
extern void func_00151A28(void *, s32, s32, void *, s32);
extern s32 func_0021F4B0(void);
extern void func_001D4040(void *, void *);
extern s32 func_0021E9C0(s32, void *);
extern void *func_00171ED8(s32, s32);
extern s32 func_001E4280(void);
extern s32 func_001E38C8(s32, void *);
extern void func_003F9698(void *, void *);
extern void func_002B2028(void *, void *);
extern void func_001789A8(void *, s32, s32);
extern void func_00172A58(s32, s32, s32, s32);
extern void func_00188F20(void *);
extern void func_00188F50(void *, void *);
extern void func_00188F28(void *, s32);
extern void func_0021E4F0(s32);

extern char D_0044E918[];
extern char D_0040E658[];
extern char D_0044FC40[];
extern char D_0044E838[];
extern char D_0044FC68[];
extern char D_0044FC78[];
extern char D_0044FC88[];
extern char D_0040E618[];

void func_00172FC0(s32 arg0, s32 arg1) {
    char sp[0x1C0];
    s32 tmp;
    s32 *obj;

    func_003FA310(sp, D_0044E918, arg1);
    if (*(s32 *)(D_0040E658 + 0xC) != 0) {
        *(s32 *)(sp + 0x100) = func_00151930(D_0040E658);
    } else {
        *(s32 *)(sp + 0x100) = (s32)(D_0040E658 + 0x10);
        *(s32 *)(D_0040E658 + 8) = *(s32 *)(D_0040E658 + 8) + 1;
    }
    func_00151A28(sp + 0x100, 0, -1, D_0044FC40, func_003FA9B8(D_0044FC40));
    func_00151A28(sp + 0x100, *(s32 *)(*(u8 **)(sp + 0x100) - 0x10), 0, sp, func_003FA9B8(sp));

    tmp = func_0021F4B0();
    {
        u8 *s = *(u8 **)(sp + 0x100);
        s32 len = *(s32 *)(s - 0x10);
        void *str;
        if (len == 0) str = D_0044E838;
        else { s[len] = 0; str = s; }
        func_001D4040(sp + 0x110, str);
    }

    obj = func_00171ED8(arg0, func_0021E9C0(tmp, sp + 0x110));
    if (obj != 0) {
        func_0021E4F0(0);
    } else {
        func_0021E4F0(func_0021E9C0(tmp, sp + 0x110));
    }
}
