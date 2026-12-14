extern void func_002027E8(void *);
extern void func_00201620(void *);

void *func_0025C808(void *arg0) {
    volatile char pad[0x30];
    void *temp_2;
    void *temp_3;
    *(s32 *)((u8 *)arg0 + 0) = 0;
    *(s32 *)((u8 *)arg0 + 4) = 0;
    *(s32 *)((u8 *)arg0 + 8) = 0;
    func_002027E8((u8 *)arg0 + 0xC);
    *(s32 *)((u8 *)arg0 + 0x18) = 0;
    temp_2 = (u8 *)arg0 + 0x18;
    *(s32 *)((u8 *)temp_2 + 4) = 0;
    *(s32 *)((u8 *)temp_2 + 8) = 0;
    func_00201620((u8 *)arg0 + 0x24);
    temp_3 = (u8 *)arg0 + 0xA0;
    *(s32 *)((u8 *)arg0 + 0xA0) = 0;
    *(s32 *)((u8 *)temp_3 + 4) = 0;
    *(s32 *)((u8 *)temp_3 + 8) = 0;
    return arg0;
}
