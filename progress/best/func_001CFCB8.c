extern void *func_001A12E0(s32, s32);

void func_001CFCB8(void *arg0)
{
    f32 *var;
    void *r;
    if (*(s32 *)((char *)arg0 + 0xE8) < 0) {
        var = (f32 *)*(s32 *)((char *)arg0 + 0x174);
    } else if ((u32)(((s32)((*(s32 *)((char *)arg0 + 0x178) - *(s32 *)((char *)arg0 + 0x174)) * 0xAAAAAAABu) >> 4) - 1) < (u32)*(s32 *)((char *)arg0 + 0xE8)) {
        var = (f32 *)*(s32 *)((char *)arg0 + 0x174);
    } else {
        r = func_001A12E0(*(s32 *)((char *)arg0 + 0x174), *(s32 *)((char *)arg0 + 0xE8));
        if (*(s32 *)((char *)arg0 + 0xE8) == *(s32 *)((char *)r + 0x24)) {
            var = (f32 *)*(s32 *)((char *)arg0 + 0x174);
        } else {
            var = (f32 *)(*(s32 *)((char *)arg0 + 0x174) + *(s32 *)((char *)arg0 + 0xE8) * 0x30);
        }
    }
    *(f32 *)((char *)arg0 + 0x164) = *var;
}
