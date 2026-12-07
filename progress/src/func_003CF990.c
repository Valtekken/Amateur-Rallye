extern void func_003CE0D0(void **, s32, s32);

void *func_003CF990(void **arg0) {
    char *temp = (char *)*arg0;
    s32 n;
    if (*(u32 *)(temp - 8) >= 2U) {
        func_003CE0D0(arg0, *(s32 *)(temp - 0x10), 1);
        temp = (char *)*arg0;
    }
    {
        char *hdr = temp - 0x10;
        *(s32 *)(hdr + 0xC) = 1;
        n = *(s32 *)(temp - 0x10);
        if (*(u32 *)(hdr + 8) >= 2U) {
            func_003CE0D0(arg0, n, 1);
            temp = (char *)*arg0;
        }
    }
    *(s32 *)(temp - 4) = 1;
    return temp + n;
}
