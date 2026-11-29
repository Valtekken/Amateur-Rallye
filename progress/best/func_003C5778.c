extern void *D_002AD5A8(s32);
extern void D_002AD530(void *);
f32 func_003C5778(char *arg0, char *arg1, s32 arg2, s32 arg3) {
    *(s32 *)(arg0 + 0x1B8) = 0;
    *(s32 *)(arg0 + 0x1BC) = 0;
    D_002AD5A8(*(s32 *)(arg0 + 0x1B0) * *(s32 *)(arg0 + 0x1B4) * 4);
    return 0.0f;
}
