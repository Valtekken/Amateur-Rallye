extern void func_002B2028(u32);
extern void func_002C2620(void);
void func_002C2AC8(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x68) != 0) {
        s32 t = *(s32 *)((char *)arg0 + 4);
        *(s32 *)((char *)arg0 + 0x70) = 0;
        if (t != 0) {
            func_002B2028(t);
            *(s32 *)((char *)arg0 + 4) = 0;
        }
        func_002C2620();
    }
    *(volatile s32 *)((char *)arg0 + 0x18) = 0;
}
