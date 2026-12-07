extern s32 func_00193B60(void *);
extern s32 func_001918C0(s32);
extern void *func_00201350(void);
extern s32 func_0021E4F0(void *);
extern s32 func_0021E620(void *, s32, s32);
extern void *D_002AD408(s32);
extern s32 func_001BB138(void *, s32);

void func_0019A7A0(void *arg0, void *arg1) {
    volatile char pad[0x60];
    *(s8 *)((u8 *)arg1 + 0x6C) = 0;
    *(s32 *)((u8 *)arg0 + 0x1E8) = 0;
    *(s32 *)((u8 *)arg0 + 0x1E4) = 0;
    *(s32 *)((u8 *)arg0 + 0x22C) = func_001918C0(func_00193B60(arg0));
    if (*(s32 *)((u8 *)arg0 + 0x228) >= *(s32 *)((u8 *)func_00201350() + 0x10)) {
        func_0021E4F0(arg1);
        return;
    }
    func_0021E620(arg1, 0, func_001BB138(D_002AD408(0x18), *(s32 *)((u8 *)arg0 + 0x228)));
}
