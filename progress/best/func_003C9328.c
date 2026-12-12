extern s32 func_003C92C8(void *, s32, s32);
extern void func_003C9418(void *);
extern u32 D_00436090[20];
extern s32 D_004360D0[10];

s32 func_003C9328(s32 arg0, s32 arg1) {
    s32 result = *(volatile u32 *)0x1000E000 & 1;
    s32 i;
    u8 local[0x20];

    for (i = 9; i >= 0; i--) {
        if (D_004360D0[i] != 0) {
            u32 *obj = (u32 *)D_00436090[2 * i + 1];
            obj[0x80 / 4] = 0;
            obj[0] = 0;
            obj[0x30 / 4] = 0;
            obj[0x10 / 4] = 0;
            obj[0x50 / 4] = 0;
            obj[0x40 / 4] = 0;
        }
    }

    *(volatile u32 *)0x1000E010 = 0xFF1F;
    *(volatile u32 *)0x1000E010 &= 0xFF1F0000;

    func_003C92C8(local, 0x14, 0xFF1F0000);
    func_003C9418(local);

    if (arg0 == 1) {
        *(volatile u32 *)0x1000E000 |= 1;
    }
    return result;
}
