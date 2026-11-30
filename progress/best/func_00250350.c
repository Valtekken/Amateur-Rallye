extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);

void func_00250350(void *arg0, s32 arg1) {
    void **sp10;
    void *var_4;
    void *var_2;
    volatile char pad[0x10];

    sp10 = *(void ***)((u8 *)arg0 + 0x4);
    var_4 = func_002B1FC0(0xC);
    var_2 = (void *)((u8 *)var_4 + 0x8);
    if (var_4 == NULL) {
        var_4 = func_003D2910(0xC);
        var_2 = (void *)((u8 *)var_4 + 0x8);
    }
    if (var_2 != NULL) {
        *(s32 *)((u8 *)var_4 + 0x8) = arg1;
    }
    *(void **)((u8 *)var_4 + 0x0) = (void *)sp10;
    *(void **)((u8 *)var_4 + 0x4) = sp10[1];
    *(void **)(sp10[1]) = var_4;
    sp10[1] = var_4;
}
