extern void func_003F9698(void *, s32);
extern char D_0047E618[];
extern char D_0047E648[];
extern char D_0047E670[];
extern char D_0047E698[];

void func_002B3E18(register void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 != 0) {
        func_003F9698(&D_0047E618, arg3);
        func_003F9698(&D_0047E648, arg1);
        func_003F9698(&D_0047E670, arg2);
        return;
    }
    func_003F9698(&D_0047E698, *(s32 *)((u8 *)arg0 + 0x18) + 0x20);
}
