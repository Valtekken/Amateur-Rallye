extern void *D_002AD5A8(s32);
extern s32 D_002AD408(s32);
extern void func_002C7358(s32);
extern s32 func_002CA138(s32, s32);

void *func_002C89F0(void *arg0) {
    void *temp_2;
    void *temp_19;
    void *var_16;
    s32 var_18;
    s32 var_20;

    var_20 = -1;
    var_18 = 7;
    *(s32 *)((u8 *)arg0 + 4) = 0;
    *(s32 *)arg0 = 0;
    temp_2 = D_002AD5A8(0x4D0);
    *(s32 *)temp_2 = 8;
    temp_19 = (u8 *)temp_2 + 0x10;
    var_16 = temp_19;
    do {
        var_18 -= 1;
        func_002C7358((s32)var_16);
        var_16 = (u8 *)var_16 + 0x98;
    } while (var_18 != var_20);
    *(void **)((u8 *)arg0 + 0xC) = temp_19;
    *(s32 *)((u8 *)arg0 + 8) = func_002CA138(D_002AD408(0xA0), *(s32 *)((u8 *)arg0 + 0xC));
    return arg0;
}
