/* identical to func_001EE2F8 (matched), with its names changed by decompdecomp */
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);

void *func_0027BBD8(void *arg0) {
    volatile char pad[0x20];
    void *n;
    *(void **)((u8 *)arg0 + 0) = 0;
    *(void **)((u8 *)arg0 + 4) = 0;
    *(void **)((u8 *)arg0 + 8) = 0;
    n = func_002B1FC0(0xC);
    if (n == 0) n = func_003D2910(0xC);
    *(void **)((u8 *)arg0 + 0xC) = n;
    *(void **)n = n;
    *(void **)((u8 *)*(void **)((u8 *)arg0 + 0xC) + 4) = *(void **)((u8 *)arg0 + 0xC);
    return arg0;
}
