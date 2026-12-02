void func_001D6D20(void *arg0) {
    s32 temp_16;
    s32 temp_18;
    void *temp_17;
    s32 arg0_f8;

    arg0_f8 = *(s32 *)((u8 *)arg0 + 8);
    func_001D6D88(arg0, arg0_f8);
    temp_17 = *(void **)((u8 *)arg0 + 4);
    temp_18 = *(s32 *)temp_17;
    temp_16 = *(s32 *)((u8 *)temp_17 + 4);
    func_003F93CC(temp_18, temp_16, 0);
    *(s32 *)((u8 *)temp_17 + 4) = (s32)(*(s32 *)((u8 *)temp_17 + 4) - (temp_16 - temp_18));
}
