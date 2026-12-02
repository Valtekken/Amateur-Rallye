extern void func_001E5B20(void);
extern s32 D_004922B8;

void func_001E4ED0(void *arg0) {
    *(s32 *)arg0 = 0;
    func_001E5B20();
    {
        s32 v = *(s32 *)((u8 *)arg0 + 0xC);
        *(s32 *)((u8 *)arg0 + 8) = 12;
        v &= -2;
        v &= -5;
        v &= -3;
        *(s32 *)((u8 *)arg0 + 0xC) = v;
        *(s32 *)((u8 *)arg0 + 0x14) = 1;
        *(s32 *)((u8 *)arg0 + 0x10) = 0;
        *(s32 *)((u8 *)arg0 + 0x18) = D_004922B8;
    }
}
