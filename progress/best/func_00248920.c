extern void *D_002AD5A8(s32, void *);
extern void func_002378C8(void *);
extern u32 D_00426630[];

void func_00248920(s32 arg1, s32 arg2, void *arg3, s32 arg4)
{
    void *temp_2;
    void *temp_17;
    s32 i;
    s32 var_18;
    u32 p8u;
    void *p8;
    s32 temp_20, temp_4;

    if (D_00426630[1] != D_00426630[2])
        goto L_B58;

    temp_2 = D_002AD5A8(0x710, 0);
    *(u32 *)temp_2 = 0x40;
    temp_17 = (void *)((char *)temp_2 + 0x10);
    var_18 = 0x3F;
    for (i = 0; i < 64; i++) {
        func_002378C8(temp_17);
        temp_17 = (void *)((char *)temp_17 + 0x1C);
    }

    p8u = D_00426630[8];
    p8 = (void *)(u32)p8u;
    if (p8) {
        *(void **)p8 = (void *)((char *)temp_2 + 0x10);
    }
    D_00426630[8] = p8u + 4;

    temp_20 = (s32)(D_00426630[2] - D_00426630[1]) >> 2;
    temp_4 = temp_20 + 0x40;
    if ((u32)((s32)(D_00426630[3] - D_00426630[1])) >> 2 < (u32)temp_4) {
    }

    goto L_E7C;

L_B58:
L_E7C:
    return;
}
