extern void func_003CE0D0(void **, s32, s32);

void **func_003CF8C0(void **arg0, void **arg1) {
    char *temp;
    s32 n;

    temp = (char *)*arg1;
    if (*(u32 *)(temp - 8) >= 2U) {
        func_003CE0D0(arg1, *(s32 *)(temp - 0x10), 1);
        temp = (char *)*arg1;
    }
    {
        char *hdr = temp - 0x10;
        *(s32 *)(hdr + 0xC) = 1;
        n = *(s32 *)(temp - 0x10);
        if (*(u32 *)(hdr + 8) >= 2U) {
            func_003CE0D0(arg1, n, 1);
            temp = (char *)*arg1;
        }
    }
    *(s32 *)(temp - 4) = 1;
    *arg0 = temp + n;
    return arg0;
}
