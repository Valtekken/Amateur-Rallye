extern s32 D_002AD408(s32);
extern void *func_002A2D60(s32);

void *func_002A2E48(void *arg0) {
    void *dst = func_002A2D60(D_002AD408(0x18));
    *(s32 *)((u8 *)dst + 0x0) = *(s32 *)((u8 *)arg0 + 0x0);
    *(s32 *)((u8 *)dst + 0x8) = *(s32 *)((u8 *)arg0 + 0x8);
    *(s32 *)((u8 *)dst + 0xC) = *(s32 *)((u8 *)arg0 + 0xC);
    *(s32 *)((u8 *)dst + 0x10) = *(s32 *)((u8 *)arg0 + 0x10);
    *(s32 *)((u8 *)dst + 0x14) = *(s32 *)((u8 *)arg0 + 0x14);
    return dst;
}
