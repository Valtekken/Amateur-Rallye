extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern char D_0047A578;

void *func_0024F1A0(void *arg0) {
    volatile char pad[0x10];
    void *n;
    *(void **)((u8 *)arg0 + 0) = 0;
    *(void **)((u8 *)arg0 + 4) = &D_0047A578;
    n = func_002B1FC0(0xC);
    if (n == 0) n = func_003D2910(0xC);
    *(void **)((u8 *)arg0 + 8) = n;
    *(void **)n = n;
    *(void **)((u8 *)*(void **)((u8 *)arg0 + 8) + 4) = *(void **)((u8 *)arg0 + 8);
    (void)pad;
    return arg0;
}
