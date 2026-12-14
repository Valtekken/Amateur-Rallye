extern void *func_00152D28(int);
extern void *func_00152F00(void *, void *, s64 *, int, void *, int);
extern void func_00219898(void *, void *, s64, int *);
extern void *func_002B1FC0(int);
extern void func_002B2028(void *);
extern void *func_003D2910(int);
extern void func_003F93CC(void *, void *, int);

extern s64 D_0040E614;
extern char D_00487288[];
extern char D_004872B8[];

void func_0038D7D8(void *arg0) {
    char *a;
    char *temp_3;
    char *temp_18;
    char *temp_8;
    char *temp_17;
    s32 t;
    void *temp_16;
    s64 sp40;
    s64 var_4;
    void *temp_20;
    s32 temp_22;
    void **temp_30;
    s32 sp4C;
    void *var_16;
    s32 var_21;
    s32 sp48;
    s32 temp_2_4;
    volatile s32 dummy[4];

    a = (char *)arg0;
    temp_3 = a + 8;
    temp_18 = a + 0x14;
    temp_8 = a + 0x18;
    temp_17 = temp_18 + 4;

    temp_16 = (void *)(D_004872B8 + 0xE0);

    *(void **)(a + 4) = (void *)D_00487288;
    *(s32 *)(a + 0) = 0;
    *(s32 *)(temp_3 + 0) = 0;
    *(s32 *)(temp_3 + 8) = 0;
    *(s32 *)(temp_3 + 4) = 0;
    t = *(s8 *)(temp_18 + 1);
    *(u8 *)(a + 0x20) = (u8)t;
    *(s8 *)(temp_18 + 1) = 0;
    *(s8 *)(temp_18 + 2) = 0;
    *(s8 *)(temp_18 + 1) = (s8)t;
    *(s8 *)(temp_18 + 3) = 0;
    *(s32 *)(a + 0x18) = 0;
    *(s32 *)(temp_8 + 8) = 0;
    *(s32 *)(temp_8 + 4) = 0;
    *(s32 *)(temp_18 + 0x10) = 0;

    sp40 = 0x64;
    temp_22 = (s32)func_00152F00(D_004872B8, temp_16, (s64 *)&sp40, 0, temp_8, 0x64);
    var_4 = *(s64 *)temp_22;
    temp_20 = *(void **)(temp_18 + 4);
    temp_22 = (s32)(((u64)var_4 << 32) >> 32);
    if ((unsigned int)(((s32)(*(s32 *)(temp_17 + 8) - (s32)temp_20)) >> 2) < (unsigned int)temp_22) {
        temp_30 = *(void ***)(temp_17 + 8);
        sp4C = ((s32)(temp_30 - (void **)temp_20)) >> 2;
        var_16 = 0;
        var_21 = 0;
        if (temp_22 != 0) {
            var_21 = (s32)(temp_22 * 4);
            if (var_21 != 0) {
                var_16 = func_002B1FC0(var_21);
                if (var_16 == 0) {
                    var_16 = func_003D2910(var_21);
                }
            } else {
                if (*(void **)&D_0040E614 != 0) {
                    var_16 = *(void **)&D_0040E614;
                    *(void **)&D_0040E614 = *(void **)var_16;
                } else {
                    var_16 = func_00152D28(0);
                }
            }
        } else {
            var_16 = 0;
            var_21 = 0;
        }
        func_003F93CC(var_16, temp_20, (((s32)(temp_30 - (void **)temp_20)) >> 2) * 4);
        temp_2_4 = ((s32)(*(s32 *)(temp_17 + 8) - (s32)sp48) >> 2);
        if (temp_2_4 != 0) {
            if (temp_2_4 * 4 != 0) {
                func_002B2028(sp48);
            } else {
                *(void **)sp48 = *(void **)&D_0040E614;
                *(void **)&D_0040E614 = sp48;
            }
        }
        *(void **)(temp_18 + 4) = var_16;
        *(void **)(temp_17 + 8) = (void *)((char *)var_16 + var_21);
        *(void **)(temp_17 + 4) = (void *)((char *)var_16 + sp4C * 4);
    }
    sp48 = 0;
    func_00219898(temp_17, *(void **)(temp_17 + 4), temp_22, &sp48);
    *(s32 *)(temp_18 + 0x10) = 0;
    *(s32 *)(a + 0x28) = 0;
}
