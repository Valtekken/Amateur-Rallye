extern void *func_00236F10(void *);
extern s32 D_0047A678;
extern f32 D_004264A8[6];

void *func_00237350(void *arg0) {
    func_00236F10(arg0);
    *(s32 *)((u8 *)arg0 + 4) = 0;
    *(void **)arg0 = &D_0047A678;
    *(s32 *)((u8 *)arg0 + 8) = 0;
    *(s32 *)((u8 *)arg0 + 0xC) = 0;
    *(f32 *)((u8 *)arg0 + 4) = D_004264A8[0];
    *(f32 *)((u8 *)arg0 + 8) = D_004264A8[1];
    *(f32 *)((u8 *)arg0 + 0xC) = D_004264A8[2];
    *(f32 *)((u8 *)arg0 + 0x10) = D_004264A8[3];
    *(s32 *)((u8 *)arg0 + 0x14) = *(s32 *)&D_004264A8[4];
    *(s32 *)((u8 *)arg0 + 0x18) = 0;
    *(s32 *)((u8 *)arg0 + 0x1C) = 0;
    return arg0;
}
