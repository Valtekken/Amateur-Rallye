extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern s32 D_00426508;

void *func_00231B90(void *arg0) {
    s32 *var_2;
    s32 *var_3;
    s32 *temp_2;
    s32 *temp_3;
    u8 *p = (u8 *)arg0;

    *(f32 *)(p + 0) = *(f32 *)&D_00426508;
    *(f32 *)(p + 4) = *(f32 *)((u8 *)&D_00426508 + 4);
    *(f32 *)(p + 8) = *(f32 *)((u8 *)&D_00426508 + 8);
    *(s32 *)(p + 0xC) = 0;
    *(s32 *)(p + 0x10) = -1;
    var_2 = func_002B1FC0(0xC);
    if (var_2 == NULL) var_2 = func_003D2910(0xC);
    *(s32 **)(p + 0x14) = var_2;
    *var_2 = (s32)var_2;
    temp_2 = *(s32 **)(p + 0x14);
    *(s32 **)((u8 *)temp_2 + 4) = temp_2;
    var_3 = func_002B1FC0(0xC);
    if (var_3 == NULL) var_3 = func_003D2910(0xC);
    *(s32 **)(p + 0x18) = var_3;
    *var_3 = (s32)var_3;
    temp_3 = *(s32 **)(p + 0x18);
    *(s32 **)((u8 *)temp_3 + 4) = temp_3;
    return arg0;
}
