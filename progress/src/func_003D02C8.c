extern void func_003CE0D0(void **arg0, s32 arg1, s32 arg2);

void *func_003D02C8(void **arg0) {
    char *temp = (char *)*arg0;
    if (*(u32 *)(temp - 8) >= 2U) {
        func_003CE0D0(arg0, *(s32 *)(temp - 0x10), 1);
        temp = (char *)*arg0;
    }
    {
        char *hdr = temp - 0x10;
        *(s32 *)(hdr + 0xC) = 1;
        if (*(u32 *)(hdr + 8) >= 2U) {
            func_003CE0D0(arg0, *(s32 *)(temp - 0x10), 1);
            temp = (char *)*arg0;
        }
    }
    *(s32 *)(temp - 4) = 1;
    return temp;
}
