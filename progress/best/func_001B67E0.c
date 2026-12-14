extern void *func_0021E9C0(s32, void *);
extern s32 func_0021F4B0(void);
typedef struct { f32 x, y, z; } Vec;
s32 func_001B67E0(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    char *temp_3;
    void *temp_2_3;
    f32 temp_f5;
    f32 temp_f3;
    Vec scaled;
    Vec diff;
    char *temp_2_5;
    char *temp_3_2;
    f32 temp_f4;
    char *temp_2_4;
    temp_2 = func_0021E9C0(func_0021F4B0(), (char *)arg0 + 4);
    if (temp_2 == NULL) return 0;
    temp_2_2 = *(void **)((char *)temp_2 + 0x50);
    if (temp_2_2 == NULL) return 0;
    temp_3 = (char *)arg0 + 0x64;
    temp_2_3 = (char *)temp_2_2 + 0x50;
    *(f32 *)((char *)arg0 + 0x64) = *(f32 *)temp_2_3;
    temp_f5 = *(f32 *)((char *)temp_2_3 + 4);
    *(f32 *)(temp_3 + 4) = temp_f5;
    temp_f3 = *(f32 *)((char *)temp_2_3 + 8);
    *(f32 *)(temp_3 + 8) = temp_f3;
    if (*(s32 *)((char *)arg0 + 0xA4) == 0) {
        temp_2_5 = (char *)arg0 + 0x94;
        temp_3_2 = (char *)arg0 + 0x70;
        temp_f4 = 1.0f / *(f32 *)((char *)arg0 + 0xA0);
        diff.z = temp_f3 - *(f32 *)(temp_2_5 + 8);
        diff.y = temp_f5 - *(f32 *)(temp_2_5 + 4);
        diff.x = *(f32 *)((char *)arg0 + 0x64) - *(f32 *)((char *)arg0 + 0x94);
        scaled.y = diff.y * temp_f4;
        scaled.x = diff.x * temp_f4;
        scaled.z = diff.z * temp_f4;
        *(f32 *)((char *)arg0 + 0x70) = scaled.x;
        *(f32 *)(temp_3_2 + 4) = scaled.y;
        *(f32 *)(temp_3_2 + 8) = scaled.z;
    } else {
        *(f32 *)((char *)arg0 + 0x70) = 0.0f;
        temp_2_4 = (char *)arg0 + 0x70;
        *(s32 *)(temp_2_4 + 4) = 0;
        *(s32 *)(temp_2_4 + 8) = 0;
    }
    return 1;
}
