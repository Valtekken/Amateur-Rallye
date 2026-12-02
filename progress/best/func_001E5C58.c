extern void func_001E5B20(void);
extern s32 D_004922B8;

void func_001E5C58(void *arg0, s32 *arg1, s32 arg2) {
    s32 val;
    func_001E5B20();
    val = *arg1;
    *(s32 *)((u8 *)arg0 + 8) = arg2;
    *(s32 *)((u8 *)arg0 + 0) = val;
    *(s32 *)((u8 *)arg0 + 0x14) = 1;
    *(s32 *)((u8 *)arg0 + 4) = 0;
    *(s32 *)((u8 *)arg0 + 0x10) = 0;
    *(s32 *)((u8 *)arg0 + 0x18) = D_004922B8;
}
